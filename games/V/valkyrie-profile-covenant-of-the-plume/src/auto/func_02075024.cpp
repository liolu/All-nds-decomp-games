/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Self {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual s32 load(void *sub);
    virtual void d25();
    virtual void d26();
    virtual void setup(s32 h);
    u8 unk_04[0x18 - 4];
    u8 sub18[0x50];
    u8 sub68[0xE4 - 0x68];
    u32 fE4;
    u8 unk_E8[8];
    u32 fF0;
    u16 fF4;
    u8 unk_F6[2];
    u16 fF8;
    u8 unk_FA[2];
    s32 fFC;
    u8 unk_100[0xC];
    Self *f10C;
    s32 f110;
    s32 f114;
    u8 unk_118[4];
    s32 f11C;
    s32 f120;
    s32 f124;
    void *f128;
    void *f12C;
    u8 unk_130[0xD];
    u8 f13D;
    u8 f13E;
    u8 f13F;
    u8 f140;
    u8 f141;
    u8 f142;
    u8 f143;
    u8 unk_144;
    u8 f145;
    u8 unk_146[2];
    u8 f148_b0 : 1;
    u8 f148_rest : 7;
};

extern "C" {
s32 func_0204f044(void *sub, void *p);
void *func_0204e498(u32 size, s32 align);
void func_02007234(void *p, s32 v, u32 size);
s32 func_02075218(Self *self);

s32 func_02075024(Self *self, void *a, void *b, u8 mode, u8 flag) {
    if (self->fFC != 0) {
        return 0;
    }
    self->f148_b0 = b != 0;
    if (func_0204f044(self->sub18, a) && (!self->f148_b0 || func_0204f044(self->sub68, b))) {
        self->f110 = self->load(self->sub18);
        if (self->f110 != 0) {
            if (self->f148_b0) {
                self->f114 = self->load(self->sub68);
                if (self->f114 == 0) {
                    goto fail;
                }
            }
            self->setup(self->f110);
            self->f10C = self;
            self->f11C = (u32) (((u64) self->fF0 << 24) / ((u64) self->fE4 * (u32) self->fF8)) + 1;
            self->f120 = self->f11C * (self->f145 + 1);
            {
                u32 size   = self->fF8 * self->f120;
                u32 bytes  = size * 2;
                self->f128 = func_0204e498(bytes, 4);
                if (self->f128 == 0) {
                    goto fail;
                }
                func_02007234(self->f128, 0, size);
                if (self->fF4 >= 2) {
                    self->f12C = func_0204e498(bytes, 4);
                    if (self->f12C == 0) {
                        goto fail;
                    }
                    func_02007234(self->f12C, 0, size);
                }
            }
            self->f124 = 0;
            self->f13F = (*(volatile u32 *) 0x04000000 & 0x1F00) >> 8;
            self->f141 = self->f13F & ~0xC;
            self->f140 = (*(volatile u32 *) 0x04001000 & 0x1F00) >> 8;
            self->f142 = self->f140 & ~0x14;
            self->f13D = mode;
            self->f13E = flag;
            self->f143 = 0;
            self->fFC  = 1;
            return 1;
        }
    }
fail:
    self->fFC = 1;
    func_02075218(self);
    return 0;
}
}
