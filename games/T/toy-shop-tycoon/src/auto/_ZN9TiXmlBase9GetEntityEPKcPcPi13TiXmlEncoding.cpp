/* compiler: 2.0/sp1p5 -O1,s -sym off */
/* TinyXML 2.5.2, (c) Lee Thomason, zlib licence (see include/tinyxml/tinyxml.h) */
#include "tinyxml/tinyxml.h"

extern "C" const char data_0207c438[];
extern "C" const char data_0207c468[];
extern "C" const char data_0207c288[];

const char *TiXmlBase::GetEntity(const char *p, char *value, int *length, TiXmlEncoding encoding) {

    TIXML_STRING ent;
    int i;
    *length = 0;

    if (*(p + 1) && *(p + 1) == '#' && *(p + 2)) {
        unsigned long ucs = 0;
        ptrdiff_t delta   = 0;
        unsigned mult     = 1;

        if (*(p + 2) == 'x') {

            if (!*(p + 3)) {
                return 0;
            }

            const char *q = p + 3;
            q             = strchr(q, ';');

            if (!q || !*q) {
                return 0;
            }

            delta = q - p;
            --q;

            while (*q != 'x') {
                if (*q >= '0' && *q <= '9') {
                    ucs += mult * (*q - '0');
                } else if (*q >= 'a' && *q <= 'f') {
                    ucs += mult * (*q - 'a' + 10);
                } else if (*q >= 'A' && *q <= 'F') {
                    ucs += mult * (*q - 'A' + 10);
                } else {
                    return 0;
                }
                mult *= 16;
                --q;
            }
        } else {

            if (!*(p + 2)) {
                return 0;
            }

            const char *q = p + 2;
            q             = strchr(q, ';');

            if (!q || !*q) {
                return 0;
            }

            delta = q - p;
            --q;

            while (*q != '#') {
                if (*q >= '0' && *q <= '9') {
                    ucs += mult * (*q - '0');
                } else {
                    return 0;
                }
                mult *= 10;
                --q;
            }
        }
        if (encoding == TIXML_ENCODING_UTF8) {

            ConvertUTF32ToUTF8(ucs, value, length);
        } else {
            *value  = (char) ucs;
            *length = 1;
        }
        return p + delta + 1;
    }

    for (i = 0; i < NUM_ENTITY; ++i) {
        if (strncmp(entity[i].str, p, entity[i].strLength) == 0) {
            ASSERT(strlen(entity[i].str) == entity[i].strLength, data_0207c438, data_0207c468, data_0207c288, 521);
            *value  = entity[i].chr;
            *length = 1;
            return (p + entity[i].strLength);
        }
    }

    *value = *p;

    return p + 1;
}
