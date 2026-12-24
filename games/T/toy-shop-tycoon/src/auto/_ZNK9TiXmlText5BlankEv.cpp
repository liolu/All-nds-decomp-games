/* compiler: 2.0/sp1p5 -O1,s -sym off */
/* TinyXML 2.5.2, (c) Lee Thomason, zlib licence (see include/tinyxml/tinyxml.h) */
#include "tinyxml/tinyxml.h"

bool TiXmlText::Blank() const {
    for (unsigned i = 0; i < value.length(); i++) {
        if (!IsWhiteSpace(value[i])) {
            return false;
        }
    }
    return true;
}
