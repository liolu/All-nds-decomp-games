#include "m2c.h"
class VC {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v3();
};
extern "C" {
s32 func_0201737c(void *, void *);
void func_0202d5f0(void *, s32);
void func_020508d4(void *, s32);
s32 func_020ba40c(void);
void func_020c62fc(s32, s32, s32);
s32 func_020c7660(s32);
void func_020ca11c(s32, s32);
void func_0212fe94(void *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0212ffc8(void *);
extern u8 data_021c8cd0;
extern u16 data_021c8cd8;
extern u16 data_021c8cdc;
extern const u16 data_0215516c[];
}
extern "C" s32 func_0205064c(s8 *self, s8 *b) {
    if (func_020c7660(0) != 0) {
        return 0;
    }
    ((VC *) (self + 0x23C0))->v3();
    if (*(s32 *) (self + 0x23FC) == 1) {
        func_020ca11c(0x6D, 2);
        *(u8 *) (self + 0x2400) = 1;
        func_020c62fc(7, 1, 0);
        return 0;
    }
    if (func_0201737c(self, b) != 0) {
        return 0;
    }
    func_0202d5f0(self + 0x240C, 1);
    if (data_021c8cd0 & 8) {
        s32 y = data_021c8cdc >> 3;
        if (y >= 4 && y < 0x1D) {
            s32 i = ((data_021c8cd8 >> 3) - 9) >> 1;
            if ((u32) i < *(u16 *) (self + 0x2408)) {
                s32 n = i + (*(u16 *) (self + 0x2428) >> 4);
                s32 t;
                func_020508d4(self, n);
                if (*(s32 *) (b + 0x364) != 0 || func_0212ffc8(b + 8) != 0) {
                    return 0;
                }
                t = *(s16 *) (*(s8 **) (b + 0x7A8) + 0x10);
                if (t != 0x191 && t != 0x190 && t != 0x192 && t != 0x193 && t != 0x194 && t != 0x195) {
                    if (func_020ba40c() == 0) {
                        *(u8 *) (b + 0x524) = 0;
                        *(u8 *) (b + 0x448) = 0;
                    }
                }
                func_0212fe94(b + 8, data_0215516c[n], 0, 0, 0, 0, 0, 0, 0);
                return 0;
            }
        }
    }
    return 0;
}
