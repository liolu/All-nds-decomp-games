/* compiler: 2.0/sp1p5 -Cpp_exceptions off */
#include "m2c.h"
extern "C" {
s32 func_02031a3c(...);
void func_02032d18(s32 arg0, u32 arg1, s32 arg2, s8 arg3, s32 arg4) {
    s32 temp_r0;

    temp_r0 = (s32) (func_02031a3c());
    if (arg0 != 0) {
        switch (arg1) {                             
        default:                                    
            break;
        case 0:                                     
            M2C_FIELD(temp_r0, s32 *, 0xB4) = (s32) (arg2);
            if (arg2 != 0) {
                *(volatile u16 *) 0x04001008 |= 0x40;
            } else {
                *(volatile u16 *) 0x04001008 &= ~0x40;
            }
            break;
        case 1:                                     
            M2C_FIELD(temp_r0, s32 *, 0xD0) = (s32) (arg2);
            if (arg2 != 0) {
                *(volatile u16 *) 0x0400100A |= 0x40;
            } else {
                *(volatile u16 *) 0x0400100A &= ~0x40;
            }
            break;
        case 2:                                     
            M2C_FIELD(temp_r0, s32 *, 0xEC) = (s32) (arg2);
            if (arg2 != 0) {
                *(volatile u16 *) 0x0400100C |= 0x40;
            } else {
                *(volatile u16 *) 0x0400100C &= ~0x40;
            }
            break;
        case 3:                                     
            M2C_FIELD(temp_r0, s32 *, 0xFC) = (s32) (arg2);
            if (arg2 != 0) {
                *(volatile u16 *) 0x0400100E |= 0x40;
            } else {
                *(volatile u16 *) 0x0400100E &= ~0x40;
            }
            break;
        }
        M2C_FIELD(temp_r0, s8 *, 0x108) = (s8) (arg3);
        M2C_FIELD(temp_r0, s8 *, 0x109) = (s8) ((s8) arg4);
        *(volatile s8 *) 0x0400104C = M2C_FIELD(temp_r0, s8 *, 0x108) | (M2C_FIELD(temp_r0, s8 *, 0x109) * 0x10);
        return;
    }
    switch (arg1) {                                 
    default:                                        
        break;
    case 0:                                         
        M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (arg2);
        if (arg2 != 0) {
            *(volatile u16 *) 0x04000008 |= 0x40;
        } else {
            *(volatile u16 *) 0x04000008 &= ~0x40;
        }
        break;
    case 1:                                         
        M2C_FIELD(temp_r0, s32 *, 0x28) = (s32) (arg2);
        if (arg2 != 0) {
            *(volatile u16 *) 0x0400000A |= 0x40;
        } else {
            *(volatile u16 *) 0x0400000A &= ~0x40;
        }
        break;
    case 2:                                         
        M2C_FIELD(temp_r0, s32 *, 0x44) = (s32) (arg2);
        if (arg2 != 0) {
            *(volatile u16 *) 0x0400000C |= 0x40;
        } else {
            *(volatile u16 *) 0x0400000C &= ~0x40;
        }
        break;
    case 3:                                         
        M2C_FIELD(temp_r0, s32 *, 0x54) = (s32) (arg2);
        if (arg2 != 0) {
            *(volatile u16 *) 0x0400000E |= 0x40;
        } else {
            *(volatile u16 *) 0x0400000E &= ~0x40;
        }
        break;
    }
    M2C_FIELD(temp_r0, s8 *, 0x60) = (s8) (arg3);
    M2C_FIELD(temp_r0, s8 *, 0x61) = (s8) ((s8) arg4);
    *(volatile s8 *) 0x0400004C = M2C_FIELD(temp_r0, s8 *, 0x60) | (M2C_FIELD(temp_r0, s8 *, 0x61) * 0x10);
}
}
