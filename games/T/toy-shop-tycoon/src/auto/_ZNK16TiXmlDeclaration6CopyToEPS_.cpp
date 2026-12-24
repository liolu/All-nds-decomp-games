/* compiler: 2.0/sp1p5 -O1,s -sym off -ipa file */
/* TinyXML 2.5.2, (c) Lee Thomason, zlib licence (see include/tinyxml/tinyxml.h) */
#include "tinyxml/tinyxml.h"

void TiXmlDeclaration::CopyTo(TiXmlDeclaration *target) const {
    TiXmlNode::CopyTo(target);

    target->version    = version;
    target->encoding   = encoding;
    target->standalone = standalone;
}
