/* compiler: 2.0/sp1p5 -O1,s -sym off */
/* TinyXML 2.5.2, (c) Lee Thomason, zlib licence (see include/tinyxml/tinyxml.h) */
#include "tinyxml/tinyxml.h"

extern "C" const char data_0207c47c[];
extern "C" const char data_0207c480[];
extern "C" const char data_0207c2a0[];
extern "C" const char data_0207c494[];
extern "C" const char data_0207c498[];
extern "C" const char data_0207c4ac[];
extern "C" const char data_0207c4b0[];

bool TiXmlBase::StringEqual(const char *p, const char *tag, bool ignoreCase, TiXmlEncoding encoding) {
    ASSERT(p, data_0207c47c, data_0207c480, data_0207c2a0, 541);
    ASSERT(tag, data_0207c494, data_0207c498, data_0207c2a0, 542);
    if (!p || !*p) {
        ASSERT(0, data_0207c4ac, data_0207c4b0, data_0207c2a0, 545);
        return false;
    }

    const char *q = p;

    if (ignoreCase) {
        while (*q && *tag && ToLower(*q, encoding) == ToLower(*tag, encoding)) {
            ++q;
            ++tag;
        }

        if (*tag == 0) {
            return true;
        }
    } else {
        while (*q && *tag && *q == *tag) {
            ++q;
            ++tag;
        }

        if (*tag == 0) {
            return true;
        }
    }
    return false;
}
