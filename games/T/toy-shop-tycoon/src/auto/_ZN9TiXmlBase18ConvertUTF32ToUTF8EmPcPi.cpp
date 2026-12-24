/* compiler: 2.0/sp1p5 -O1,s -sym off */
/* TinyXML 2.5.2, (c) Lee Thomason, zlib licence (see include/tinyxml/tinyxml.h) */
#include "tinyxml/tinyxml.h"

struct FirstByteMark {
    unsigned long of[7];
};
extern "C" const FirstByteMark data_0207a3dc;

void TiXmlBase::ConvertUTF32ToUTF8(unsigned long input, char *output, int *length) {
    const FirstByteMark mark = data_0207a3dc;

    if (input < 0x80) {
        *length = 1;
    } else if (input < 0x800) {
        *length = 2;
    } else if (input < 0x10000) {
        *length = 3;
    } else if (input < 0x200000) {
        *length = 4;
    } else {
        *length = 0;
        return;
    }

    output += *length;

    switch (*length) {
        case 4:
            --output;
            *output = (char) ((input | 0x80) & 0xBF);
            input >>= 6;
        case 3:
            --output;
            *output = (char) ((input | 0x80) & 0xBF);
            input >>= 6;
        case 2:
            --output;
            *output = (char) ((input | 0x80) & 0xBF);
            input >>= 6;
        case 1:
            --output;
            *output = (char) (input | mark.of[*length]);
    }
}
