/* compiler: 2.0/sp1p5 -O1,s -sym off */
/* TinyXML 2.5.2, (c) Lee Thomason, zlib licence (see include/tinyxml/tinyxml.h) */
#include "tinyxml/tinyxml.h"

const TiXmlElement *TiXmlNode::FirstChildElement() const {
    const TiXmlNode *node;

    for (node = FirstChild(); node; node = node->NextSibling()) {
        if (node->ToElement()) {
            return node->ToElement();
        }
    }
    return 0;
}
