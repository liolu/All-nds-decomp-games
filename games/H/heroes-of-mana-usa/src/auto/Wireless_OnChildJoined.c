#include "m2c.h"

typedef struct {
    u8 p[0x74];
    s16 h;
    u8 q[0x242];
    u32 f;
} G;
typedef struct {
    u32 lo : 16;
    u32 hi : 16;
} B;
void MIi_CpuCopy16(void *, void *, s32);
s16 Wireless_GetNameLength(void *);
extern G data_ov121_020f5d40;
extern u8 data_ov121_020f5d9c[];
extern u8 data_ov121_020f5da0[];
extern B data_ov121_020f65e8;

s32 Wireless_OnChildJoined(u8 *src) {
    MIi_CpuCopy16(src, data_ov121_020f5d9c, 0x5C);
    data_ov121_020f5d40.h  = Wireless_GetNameLength(data_ov121_020f5da0);
    data_ov121_020f65e8.hi = *(u32 *) (src + 0x54) >> 16;
    data_ov121_020f5d40.f |= 2;
    return 1;
}
