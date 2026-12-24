/* compiler: 2.0/sp1p5 -O1,s -sym off -ipa file */
/* TinyXML 2.5.2, (c) Lee Thomason, zlib licence (see include/tinyxml/tinyxml.h) */
#include "tinyxml/tinyxml.h"

const TiXmlElement *TiXmlNode::NextSiblingElement(const char *_value) const {
    const TiXmlNode *node;

    for (node = NextSibling(_value); node; node = node->NextSibling(_value)) {
        if (node->ToElement()) {
            return node->ToElement();
        }
    }
    return 0;
}
