/* compiler: 2.0/sp1p5 -O1,s -sym off */
/* TinyXML 2.5.2, (c) Lee Thomason, zlib licence (see include/tinyxml/tinyxml.h) */
#include "tinyxml/tinyxml.h"

extern "C" const char data_0207c560[];
extern "C" const char data_0207c564[];

const char *TiXmlElement::ReadValue(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding) {
    TiXmlDocument *document = GetDocument();

    const char *pWithWhiteSpace = p;
    p                           = SkipWhiteSpace(p, encoding);

    while (p && *p) {
        if (*p != '<') {

            TiXmlText *textNode = new(2) TiXmlText(data_0207c560);

            if (!textNode) {
                if (document) {
                    document->SetError(TIXML_ERROR_OUT_OF_MEMORY, 0, 0, encoding);
                }
                return 0;
            }

            if (TiXmlBase::IsWhiteSpaceCondensed()) {
                p = textNode->Parse(p, data, encoding);
            } else {

                p = textNode->Parse(pWithWhiteSpace, data, encoding);
            }

            if (!textNode->Blank()) {
                LinkEndChild(textNode);
            } else {
                delete textNode;
            }
        } else {

            if (StringEqual(p, data_0207c564, false, encoding)) {
                return p;
            } else {
                TiXmlNode *node = Identify(p, encoding);
                if (node) {
                    p = node->Parse(p, data, encoding);
                    LinkEndChild(node);
                } else {
                    return 0;
                }
            }
        }
        pWithWhiteSpace = p;
        p               = SkipWhiteSpace(p, encoding);
    }

    if (!p) {
        if (document) {
            document->SetError(TIXML_ERROR_READING_ELEMENT_VALUE, 0, 0, encoding);
        }
    }
    return p;
}
