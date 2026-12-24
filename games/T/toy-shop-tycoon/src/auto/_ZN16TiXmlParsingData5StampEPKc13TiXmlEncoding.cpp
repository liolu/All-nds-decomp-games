/* compiler: 2.0/sp1p5 -O1,s -sym off */
/* TinyXML 2.5.2, (c) Lee Thomason, zlib licence (see include/tinyxml/tinyxml.h) */
#include "tinyxml/tinyxml.h"

extern "C" const char data_0207c380[];
extern "C" const char data_0207c384[];
extern "C" const char data_0207c234[];
extern "C" const char data_0207c398[];
extern "C" const char data_0207c39c[];
extern "C" const char data_0207c3b0[];
extern "C" const char data_0207c3c4[];
extern "C" const char data_0207c3d8[];
extern "C" const char data_0207c3ec[];
extern "C" const char data_0207c400[];
extern "C" const char data_0207c408[];

const unsigned char TIXML_UTF_LEAD_0 = 0xefU;
const unsigned char TIXML_UTF_LEAD_1 = 0xbbU;
const unsigned char TIXML_UTF_LEAD_2 = 0xbfU;

void TiXmlParsingData::Stamp(const char *now, TiXmlEncoding encoding) {
    ASSERT(now, data_0207c380, data_0207c384, data_0207c234, 200);

    if (tabsize < 1) {
        return;
    }

    int row       = cursor.row;
    int col       = cursor.col;
    const char *p = stamp;
    ASSERT(p, data_0207c398, data_0207c39c, data_0207c234, 212);

    while (p < now) {

        const unsigned char *pU = (const unsigned char *) p;

        switch (*pU) {
            case 0:

                return;

            case '\r':

                ++row;
                col = 0;

                ++p;

                if (*p == '\n') {
                    ++p;
                }
                break;

            case '\n':

                ++row;
                col = 0;

                ++p;

                if (*p == '\r') {
                    ++p;
                }
                break;

            case '\t':

                ++p;

                col = (col / tabsize + 1) * tabsize;
                break;

            case TIXML_UTF_LEAD_0:
                if (encoding == TIXML_ENCODING_UTF8) {
                    if (*(p + 1) && *(p + 2)) {

                        if (*(pU + 1) == TIXML_UTF_LEAD_1 && *(pU + 2) == TIXML_UTF_LEAD_2) {
                            p += 3;
                        } else if (*(pU + 1) == 0xbfU && *(pU + 2) == 0xbeU) {
                            p += 3;
                        } else if (*(pU + 1) == 0xbfU && *(pU + 2) == 0xbfU) {
                            p += 3;
                        } else {
                            p += 3;
                            ++col;
                        }
                    }
                } else {
                    ++p;
                    ++col;
                }
                break;

            default:
                if (encoding == TIXML_ENCODING_UTF8) {

                    int step = TiXmlBase::utf8ByteTable[*((const unsigned char *) p)];
                    if (step == 0) {
                        step = 1;
                    }
                    p += step;

                    ++col;
                } else {
                    ++p;
                    ++col;
                }
                break;
        }
    }
    cursor.row = row;
    cursor.col = col;
    ASSERT(cursor.row >= -1, data_0207c3b0, data_0207c3c4, data_0207c234, 309);
    ASSERT(cursor.col >= -1, data_0207c3d8, data_0207c3ec, data_0207c234, 310);
    stamp = p;
    ASSERT(stamp, data_0207c400, data_0207c408, data_0207c234, 312);
}
