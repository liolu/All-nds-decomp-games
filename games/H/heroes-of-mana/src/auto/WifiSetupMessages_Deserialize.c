/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern s32 WifiSetupStream_ReadU16(void *);
extern s32 WifiSetupStream_ReadU32(void *);
extern u8 *WifiSetupStream_TakeBytes(void *, s32);
extern s16 WifiSetupText_ConvertChar(u16);

void WifiSetupMessages_Deserialize(u8 *self, void *stream) {
    u8 *row2;
    s32 i2;
    s32 j2;
    u8 *row;
    s32 i;
    s16 v;
    s32 j;
    u8 *header;

    header                = WifiSetupStream_TakeBytes(stream, 8);
    *(u16 *) (self + 4)   = *(u16 *) (header + 0);
    self[6]               = header[2];
    self[7]               = header[3];
    *(u16 *) (self + 8)   = *(u16 *) (header + 4);
    self[0xA]             = header[6];
    self[0xB]             = header[7];
    *(s32 *) (self + 0xC) = WifiSetupStream_ReadU32(stream);
    i                     = 0;
    do {
        j = 0;

        do {
            v                                    = WifiSetupText_ConvertChar((u16) WifiSetupStream_ReadU16(stream));
            ((s16(*)[0x100])(self + 0x10))[i][j] = v;
            j += 1;
        } while (j < 0x100);
        i += 1;
    } while (i < 6);
    *(s32 *) (self + 0xC10) = WifiSetupStream_ReadU32(stream);
    i2                      = 0;
    do {
        j2 = 0;

        do {
            v                                       = WifiSetupText_ConvertChar((u16) WifiSetupStream_ReadU16(stream));
            ((s16(*)[0x100])(self + 0xC14))[i2][j2] = v;
            j2 += 1;
        } while (j2 < 0x100);
        i2 += 1;
    } while (i2 < 6);
}
