/* compiler: 2.0/sp1p5 -O1,s -sym off */
/* TinyXML 2.5.2, (c) Lee Thomason, zlib licence (see include/tinyxml/tinyxml.h) */
#include "tinyxml/tinyxml.h"

const TiXmlDocument *TiXmlNode::GetDocument() const {
    const TiXmlNode *node;

    for (node = this; node; node = node->parent) {
        if (node->ToDocument()) {
            return node->ToDocument();
        }
    }
    return 0;
}
