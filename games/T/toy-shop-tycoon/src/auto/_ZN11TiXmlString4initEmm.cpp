/* compiler: 2.0/sp1p5 -O1,s -sym off */
/* TinyXML 2.5.2, (c) Lee Thomason, zlib licence (see include/tinyxml/tinyxml.h) */
#include "tinyxml/tinyxml.h"

void TiXmlString::init(size_type sz, size_type cap) {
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
