/* compiler: 2.0/sp1p5 -O1,s -sym off */
/* TinyXML 2.5.2, (c) Lee Thomason, zlib licence (see include/tinyxml/tinyxml.h) */
#include "tinyxml/tinyxml.h"

extern "C" const char data_0207c56c[];
extern "C" const char data_0207c570[];
extern "C" const char data_0207c578[];

const char *TiXmlComment::Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding) {
    TiXmlDocument *document        = GetDocument();
    const char *text_data_0207c56c = data_0207c56c;
    value                          = text_data_0207c56c;

    p = SkipWhiteSpace(p, encoding);

    if (data) {
        data->Stamp(p, encoding);
        location = data->Cursor();
    }
    const char *startTag = data_0207c570;
    const char *endTag   = data_0207c578;

    if (!StringEqual(p, startTag, false, encoding)) {
        document->SetError(TIXML_ERROR_PARSING_COMMENT, p, data, encoding);
        return 0;
    }
    p += strlen(startTag);
    p = ReadText(p, &value, false, endTag, false, encoding);
    return p;
}
