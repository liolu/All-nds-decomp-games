/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern s32 WifiSetupStream_ReadU16(void *);
extern s32 WifiSetupStream_ReadU32(void *);
extern u8 *WifiSetupStream_TakeBytes(void *, s32);
extern s16 WifiSetupText_ConvertChar(u16);

void WifiSetupMessages_Deserialize(u8 *self, void *stream) {
    s32 i;
    u8 *header;

    header                = WifiSetupStream_TakeBytes(stream, 8);
    *(u16 *) (self + 4)   = *(u16 *) (header + 0);
    self[6]               = header[2];
    self[7]               = header[3];
    *(u16 *) (self + 8)   = *(u16 *) (header + 4);
    self[0xA]             = header[6];
    self[0xB]             = header[7];
    *(s32 *) (self + 0xC) = WifiSetupStream_ReadU32(stream);
    for (i = 0; i < 0x100; i++) {
        ((s16 *) (self + 0x10))[i] = WifiSetupText_ConvertChar((u16) WifiSetupStream_ReadU16(stream));
    }
    *(s32 *) (self + 0x210) = WifiSetupStream_ReadU32(stream);
    for (i = 0; i < 0x100; i++) {
        ((s16 *) (self + 0x214))[i] = WifiSetupText_ConvertChar((u16) WifiSetupStream_ReadU16(stream));
    }
}
