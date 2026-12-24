/* compiler: 2.0/sp1p5 -O1,s -sym off -ipa file */
/* TinyXML 2.5.2, (c) Lee Thomason, zlib licence (see include/tinyxml/tinyxml.h) */
#include "tinyxml/tinyxml.h"

extern "C" const char data_0207c558[];
extern "C" const char data_0207c55c[];

inline void TiXmlString::init(size_type sz, size_type cap) {
    if (cap) {
        const size_type bytesNeeded = sizeof(Rep) + cap;
        const size_type intsNeeded  = (bytesNeeded + sizeof(int) - 1) / sizeof(int);
        rep_                        = reinterpret_cast<Rep *>(new(2) int[intsNeeded]);

        rep_->str[rep_->size = sz] = '\0';
        rep_->capacity             = cap;
    } else {
        rep_ = &nullrep_;
    }
}

const char *TiXmlElement::Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding) {
    p                       = SkipWhiteSpace(p, encoding);
    TiXmlDocument *document = GetDocument();

    if (!p || !*p) {
        if (document) {
            document->SetError(TIXML_ERROR_PARSING_ELEMENT, 0, 0, encoding);
        }
        return 0;
    }

    if (data) {
        data->Stamp(p, encoding);
        location = data->Cursor();
    }

    if (*p != '<') {
        if (document) {
            document->SetError(TIXML_ERROR_PARSING_ELEMENT, p, data, encoding);
        }
        return 0;
    }

    p = SkipWhiteSpace(p + 1, encoding);

    const char *pErr = p;

    p = ReadName(p, &value, encoding);
    if (!p || !*p) {
        if (document) {
            document->SetError(TIXML_ERROR_FAILED_TO_READ_ELEMENT_NAME, pErr, data, encoding);
        }
        return 0;
    }

    const char *text_data_0207c558 = data_0207c558;
    TIXML_STRING endTag(text_data_0207c558);
    endTag += value;
    const char *text_data_0207c55c = data_0207c55c;
    endTag += text_data_0207c55c;

    while (p && *p) {
        pErr = p;
        p    = SkipWhiteSpace(p, encoding);
        if (!p || !*p) {
            if (document) {
                document->SetError(TIXML_ERROR_READING_ATTRIBUTES, pErr, data, encoding);
            }
            return 0;
        }
        if (*p == '/') {
            ++p;

            if (*p != '>') {
                if (document) {
                    document->SetError(TIXML_ERROR_PARSING_EMPTY, p, data, encoding);
                }
                return 0;
            }
            return (p + 1);
        } else if (*p == '>') {

            ++p;
            p = ReadValue(p, data, encoding);
            if (!p || !*p) {
                return 0;
            }

            if (StringEqual(p, endTag.c_str(), false, encoding)) {
                p += endTag.length();
                return p;
            } else {
                if (document) {
                    document->SetError(TIXML_ERROR_READING_END_TAG, p, data, encoding);
                }
                return 0;
            }
        } else {

            TiXmlAttribute *attrib = new(2) TiXmlAttribute();
            if (!attrib) {
                if (document) {
                    document->SetError(TIXML_ERROR_OUT_OF_MEMORY, pErr, data, encoding);
                }
                return 0;
            }

            attrib->SetDocument(document);
            pErr = p;
            p    = attrib->Parse(p, data, encoding);

            if (!p || !*p) {
                if (document) {
                    document->SetError(TIXML_ERROR_PARSING_ELEMENT, pErr, data, encoding);
                }
                delete attrib;
                return 0;
            }

            TiXmlAttribute *node = attributeSet.Find(attrib->Name());
            if (node) {
                node->SetValue(attrib->Value());
                delete attrib;
                return 0;
            }

            attributeSet.Add(attrib);
        }
    }
    return p;
}
