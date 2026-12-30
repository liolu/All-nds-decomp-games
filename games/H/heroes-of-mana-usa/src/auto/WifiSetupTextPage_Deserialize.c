/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 WifiSetupStream_ReadU16(s32);
s32 WifiSetupText_ConvertChar(s32);

void WifiSetupTextPage_Deserialize(u8 *page, s32 stream) {
    s32 language;
    s32 line;
    s32 column;
    s32 code;

    language = 0;
    do {
        line = 0;
        do {
            column = 0;
            do {
                code                                            = (u16) WifiSetupStream_ReadU16(stream);
                *(u16 *) (page + line * 0x200 + column * 2 + 4) = (u16) WifiSetupText_ConvertChar(code);
                column++;
            } while (column < 0x100);
            line++;
        } while (line < 5);
        page += 0xA00;
        language++;
    } while (language < 6);
}
