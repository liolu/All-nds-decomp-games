/* compiler: 2.0/sp1p5 -O1,s -sym off */
/* TinyXML 2.5.2, (c) Lee Thomason, zlib licence (see include/tinyxml/tinyxml.h) */
#include "tinyxml/tinyxml.h"

extern "C" const char data_0207c588[];
extern "C" const char data_0207c58c[];
extern "C" const char data_0207c598[];
extern "C" const char data_0207c59c[];

const char *TiXmlText::Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding) {
    const char *text_data_0207c588 = data_0207c588;
    value                          = text_data_0207c588;
    TiXmlDocument *document        = GetDocument();

    if (data) {
        data->Stamp(p, encoding);
        location = data->Cursor();
    }

    const char *const startTag = data_0207c58c;
    const char *const endTag   = data_0207c598;

    if (cdata || StringEqual(p, startTag, false, encoding)) {
        cdata = true;

        if (!StringEqual(p, startTag, false, encoding)) {
            document->SetError(TIXML_ERROR_PARSING_CDATA, p, data, encoding);
            return 0;
        }
        p += strlen(startTag);

        while (p && *p && !StringEqual(p, endTag, false, encoding)) {
            value += *p;
            ++p;
        }

        TIXML_STRING dummy;
        p = ReadText(p, &dummy, false, endTag, false, encoding);
        return p;
    } else {
        bool ignoreWhite = true;

        const char *end = data_0207c59c;
        p               = ReadText(p, &value, ignoreWhite, end, false, encoding);
        if (p) {
            return p - 1;
        }
        return 0;
    }
}
