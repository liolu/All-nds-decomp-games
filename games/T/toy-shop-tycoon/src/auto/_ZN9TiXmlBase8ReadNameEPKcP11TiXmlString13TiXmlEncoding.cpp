/* compiler: 2.0/sp1p5 -O1,s -sym off */
/* TinyXML 2.5.2, (c) Lee Thomason, zlib licence (see include/tinyxml/tinyxml.h) */
#include "tinyxml/tinyxml.h"

extern "C" const char data_0207c420[];
extern "C" const char data_0207c424[];
extern "C" const char data_0207c270[];
extern "C" const char data_0207c41c[];

const char *TiXmlBase::ReadName(const char *p, TIXML_STRING *name, TiXmlEncoding encoding) {

    const char *text_data_0207c41c = data_0207c41c;
    *name                          = text_data_0207c41c;
    ASSERT(p, data_0207c420, data_0207c424, data_0207c270, 409);

    if (p && *p && (IsAlpha((unsigned char) *p, encoding) || *p == '_')) {
        const char *start = p;
        while (p && *p && (IsAlphaNum((unsigned char) *p, encoding) || *p == '_' || *p == '-' || *p == '.' || *p == ':')) {

            ++p;
        }
        if (p - start > 0) {
            name->assign(start, p - start);
        }
        return p;
    }
    return 0;
}
