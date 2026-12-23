/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007604(void *arg0, u16 *arg1) {
    u32 temp_r1;

    temp_r1 = *arg1 - 0xFFE0;
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, u8 *, 0x95) = 0U;
            break;
        case 1:
            M2C_FIELD(arg0, u8 *, 0x95) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 7);
            break;
        case 2:
            M2C_FIELD(arg0, u8 *, 0x95) = (u8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 7) * 2);
            break;
        case 3:
            M2C_FIELD(arg0, u8 *, 0x95) = (u8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 7) * 3);
            break;
        case 4:
            M2C_FIELD(arg0, u8 *, 0x95) = (u8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 7) * 4);
            break;
        case 5:
            M2C_FIELD(arg0, u8 *, 0x95) = (u8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 7) * 5);
            break;
        case 6:
            M2C_FIELD(arg0, u8 *, 0x95) = (u8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 7) * 6);
            break;
        case 7:
            M2C_FIELD(arg0, u8 *, 0x95) = (u8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 7) * 7);
            break;
        case 8:
            M2C_FIELD(arg0, u8 *, 0x95) = (u8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 7) * 8);
            break;
        case 9:
            M2C_FIELD(arg0, u8 *, 0x95) = (u8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 7) * 9);
            break;
        case 10:
            M2C_FIELD(arg0, u8 *, 0x95) = (u8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 7) * 0xA);
            break;
        case 11:
            M2C_FIELD(arg0, u8 *, 0x95) = (u8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 7) * 0xB);
            break;
        case 12:
            M2C_FIELD(arg0, u8 *, 0x95) = (u8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 7) * 0xC);
            break;
        case 13:
            M2C_FIELD(arg0, u8 *, 0x95) = (u8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 7) * 0xD);
            break;
        case 14:
            M2C_FIELD(arg0, u8 *, 0x95) = (u8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u8 *, 7) * 0xE);
            break;
        default:
            M2C_FIELD(arg0, u8 *, 0x95) = 0U;
            break;
    }
    if ((u32) M2C_FIELD(arg0, u8 *, 0x95) > 0x10U) {
        M2C_FIELD(arg0, u8 *, 0x95) = 0U;
    }
}
