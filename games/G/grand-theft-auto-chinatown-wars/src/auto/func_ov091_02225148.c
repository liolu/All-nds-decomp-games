/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov091_02225148(void *arg0, u32 arg1) {
    switch (arg1) {
        case 0:
            M2C_FIELD(arg0, s32 *, 0x470) = 0;
            M2C_FIELD(arg0, s32 *, 0x478) = 0;
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x470) = 0xF;
            M2C_FIELD(arg0, s32 *, 0x478) = 3;
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x470) = 0x1E;
            M2C_FIELD(arg0, s32 *, 0x478) = 6;
            break;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x470) = 0x2D;
            M2C_FIELD(arg0, s32 *, 0x478) = 9;
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x470) = 0x3C;
            M2C_FIELD(arg0, s32 *, 0x478) = 0xC;
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x474) = (s32) (M2C_FIELD(arg0, s32 *, 0x470) + 0xF);
    M2C_FIELD(arg0, s32 *, 0x47C) = (s32) (M2C_FIELD(arg0, s32 *, 0x478) + 2);
}
