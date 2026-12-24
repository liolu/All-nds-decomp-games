/* compiler: 2.0/sp1p5 -O1,s -sym off */
/* TinyXML 2.5.2, (c) Lee Thomason, zlib licence (see include/tinyxml/tinyxml.h) */
#include "tinyxml/tinyxml.h"

extern "C" const char data_0207c57c[];
extern "C" const char data_0207c580[];
extern "C" const char data_0207c584[];

const char *TiXmlAttribute::Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding) {
    p = SkipWhiteSpace(p, encoding);
    if (!p || !*p) {
        return 0;
    }

    if (data) {
        data->Stamp(p, encoding);
        location = data->Cursor();
    }

    const char *pErr = p;
    p                = ReadName(p, &name, encoding);
    if (!p || !*p) {
        if (document) {
            document->SetError(TIXML_ERROR_READING_ATTRIBUTES, pErr, data, encoding);
        }
        return 0;
    }
    p = SkipWhiteSpace(p, encoding);
    if (!p || !*p || *p != '=') {
        if (document) {
            document->SetError(TIXML_ERROR_READING_ATTRIBUTES, p, data, encoding);
        }
        return 0;
    }

    ++p;
    p = SkipWhiteSpace(p, encoding);
    if (!p || !*p) {
        if (document) {
            document->SetError(TIXML_ERROR_READING_ATTRIBUTES, p, data, encoding);
        }
        return 0;
    }

    const char *end;

    if (*p == '\'') {
        ++p;
        const char *text_data_0207c57c = data_0207c57c;
        end                            = text_data_0207c57c;
        p                              = ReadText(p, &value, false, end, false, encoding);
    } else if (*p == '\"') {
        ++p;
        const char *text_data_0207c580 = data_0207c580;
        end                            = text_data_0207c580;
        p                              = ReadText(p, &value, false, end, false, encoding);
    } else {

        const char *text_data_0207c584 = data_0207c584;
        value                          = text_data_0207c584;
        while (p && *p && !IsWhiteSpace(*p) && *p != '\n' && *p != '\r' && *p != '/' && *p != '>') {
            if (*p == '\'' || *p == '\"') {

                if (document) {
                    document->SetError(TIXML_ERROR_READING_ATTRIBUTES, p, data, encoding);
                }
                return 0;
            }
            value += *p;
            ++p;
        }
    }
    return p;
}
