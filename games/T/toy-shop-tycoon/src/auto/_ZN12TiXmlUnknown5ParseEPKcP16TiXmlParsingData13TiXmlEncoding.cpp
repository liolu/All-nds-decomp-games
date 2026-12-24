/* compiler: 2.0/sp1p5 -O1,s -sym off */
/* TinyXML 2.5.2, (c) Lee Thomason, zlib licence (see include/tinyxml/tinyxml.h) */
#include "tinyxml/tinyxml.h"

extern "C" const char data_0207c568[];

const char *TiXmlUnknown::Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding) {
    TiXmlDocument *document = GetDocument();
    p                       = SkipWhiteSpace(p, encoding);

    if (data) {
        data->Stamp(p, encoding);
        location = data->Cursor();
    }
    if (!p || !*p || *p != '<') {
        if (document) {
            document->SetError(TIXML_ERROR_PARSING_UNKNOWN, p, data, encoding);
        }
        return 0;
    }
    ++p;
    const char *text_data_0207c568 = data_0207c568;
    value                          = text_data_0207c568;

    while (p && *p && *p != '>') {
        value += *p;
        ++p;
    }

    if (!p) {
        if (document) {
            document->SetError(TIXML_ERROR_PARSING_UNKNOWN, 0, 0, encoding);
        }
    }
    if (*p == '>') {
        return p + 1;
    }
    return p;
}
