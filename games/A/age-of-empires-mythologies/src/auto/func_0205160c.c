/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205160c(s32 *arg0, void *arg1) {
    u32 temp_r1;

    if (M2C_FIELD(arg1, u8 *, 0xD0) != 0) {
        *arg0 = 0xD96002B4;
        return;
    }
    temp_r1 = M2C_FIELD(arg1, u32 *, 0xAC);
    switch (temp_r1) {                              /* irregular */
        case 0x75459789:
            *arg0 = 0x75459789;
            return;
        case 0x7BF2D01D:
            *arg0 = 0x7BF2D01D;
            return;
        case 0x418F232:
            *arg0 = 0x0418F232;
            return;
        case 0x27450A8D:
            *arg0 = 0x27450A8D;
            return;
        case 0x8CD153E9:
            *arg0 = 0x8CD153E9;
            return;
        case 0x4A601EC:
            *arg0 = 0x04A601EC;
            return;
        case 0x267720:
            *arg0 = 0x267720;
            return;
        case 0x268EA8:
            *arg0 = 0x268EA8;
            return;
        default:
            *arg0 = 0x8CD153E9;
            return;
    }
}
