/* compiler: 2.0/sp1p5 -O1,s -sym off */
/* TinyXML 2.5.2, (c) Lee Thomason, zlib licence (see include/tinyxml/tinyxml.h) */
#include "tinyxml/tinyxml.h"

TiXmlString &TiXmlString::append(const char *str, size_type len) {
    size_type newsize = length() + len;
    if (newsize > capacity()) {
        reserve(newsize + capacity());
    }
    memmove(finish(), str, len);
    set_size(newsize);
    return *this;
}
