/* compiler: 2.0/sp1p5 -O1,s -sym off */
/* TinyXML 2.5.2, (c) Lee Thomason, zlib licence (see include/tinyxml/tinyxml.h) */
#include "tinyxml/tinyxml.h"

inline TiXmlBase::~TiXmlBase() {}
inline TiXmlAttribute::~TiXmlAttribute() {}

extern "C" const char data_0207c5a0[];
extern "C" const char data_0207c5a8[];
extern "C" const char data_0207c5ac[];
extern "C" const char data_0207c5b0[];
extern "C" const char data_0207c5b4[];
extern "C" const char data_0207c5bc[];
extern "C" const char data_0207c5c8[];

const char *TiXmlDeclaration::Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding _encoding) {
    p = SkipWhiteSpace(p, _encoding);

    TiXmlDocument *document = GetDocument();
    if (!p || !*p || !StringEqual(p, data_0207c5a0, true, _encoding)) {
        if (document) {
            document->SetError(TIXML_ERROR_PARSING_DECLARATION, 0, 0, _encoding);
        }
        return 0;
    }
    if (data) {
        data->Stamp(p, _encoding);
        location = data->Cursor();
    }
    p += 5;

    const char *text_data_0207c5a8 = data_0207c5a8;
    version                        = text_data_0207c5a8;
    const char *text_data_0207c5ac = data_0207c5ac;
    encoding                       = text_data_0207c5ac;
    const char *text_data_0207c5b0 = data_0207c5b0;
    standalone                     = text_data_0207c5b0;

    while (p && *p) {
        if (*p == '>') {
            ++p;
            return p;
        }

        p = SkipWhiteSpace(p, _encoding);
        if (StringEqual(p, data_0207c5b4, true, _encoding)) {
            TiXmlAttribute attrib;
            p       = attrib.Parse(p, data, _encoding);
            version = attrib.Value();
        } else if (StringEqual(p, data_0207c5bc, true, _encoding)) {
            TiXmlAttribute attrib;
            p        = attrib.Parse(p, data, _encoding);
            encoding = attrib.Value();
        } else if (StringEqual(p, data_0207c5c8, true, _encoding)) {
            TiXmlAttribute attrib;
            p          = attrib.Parse(p, data, _encoding);
            standalone = attrib.Value();
        } else {

            while (p && *p && *p != '>' && !IsWhiteSpace(*p)) {
                ++p;
            }
        }
    }
    return 0;
}
