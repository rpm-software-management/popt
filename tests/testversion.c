#include <popt.h>
#include <string.h>

#if POPT_VERSION_MAJOR < 0 || POPT_VERSION_MINOR < 0 || POPT_VERSION_PATCH < 0
#error Version components must be usable in preprocessor expressions
#endif

int main(void)
{
    unsigned int major = 0, minor = 0, patch = 0;

    if (sscanf(POPT_EXPECTED_VERSION, "%u.%u.%u", &major, &minor, &patch) < 2)
	return 1;

    if (strcmp(POPT_VERSION_STRING, POPT_EXPECTED_VERSION) != 0 ||
	POPT_VERSION_MAJOR != major || POPT_VERSION_MINOR != minor ||
	POPT_VERSION_PATCH != patch) {
	fprintf(stderr, "Header version %s does not match %s\n",
		POPT_VERSION_STRING, POPT_EXPECTED_VERSION);
	return 1;
    }

    return 0;
}
