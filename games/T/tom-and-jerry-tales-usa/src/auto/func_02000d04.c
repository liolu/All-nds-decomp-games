#include "m2c.h"
s32 func_0202232c(s32);
void func_0204c188(void);
void func_02051840(void);
void func_02056494(s32, s32);
void func_02056568(void);
void func_02056590(s32 *, s32 *);
void func_02056618(s32, s32, s32);
s32 func_02058590(void);
extern s32 data_0206e580;
void func_02000d04(void) {
    s32 sp4;
    s32 sp0;
    u16 t;
    u32 keep;
    if (((s32) (*(volatile u16 *) 0x027FFFA8 & 0x8000) >> 15) != 0 && func_0202232c(3) != 0 && data_0206e580 == 0) {
        if (func_02058590() != 0) {
            func_02056568();
        }
        t                            = *(volatile u16 *) 0x04000304;
        *(volatile u16 *) 0x04000304 = *(volatile u16 *) 0x04000304 & 0xFFFFFDF1;
        keep                         = t & 0x20E;
        func_02056590(&sp4, &sp0);
        func_02056494(0, 0);
        func_02056494(1, 0);
        if (((s32) (*(volatile u16 *) 0x027FFFA8 & 0x8000) >> 15) != 0) {
            do {
                if (func_02058590() != 0) {
                    func_02056568();
                }
                func_02056618(12, 0, 0);
            } while (((s32) (*(volatile u16 *) 0x027FFFA8 & 0x8000) >> 15) != 0);
        }
        func_02051840();
        *(volatile u16 *) 0x04000304 = (*(volatile u16 *) 0x04000304 & 0xFFFFFDF1) | keep;
        func_0204c188();
        *(volatile u32 *) 0x04001000 |= 0x10000;
        func_02051840();
        func_02056494(0, sp4);
        func_02051840();
        func_02056494(1, sp0);
        func_02051840();
        func_02051840();
    }
    if (data_0206e580 > 0) {
        data_0206e580 -= 1;
    }
}
