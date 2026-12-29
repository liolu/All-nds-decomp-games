/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x8];
    u8 b8;
    u8 unk_09[0x2B];
    s32 w34;
    u8 unk_38[0xE];
    s16 h46;
    u8 unk_48[0xC];
    s32 w54;
    u8 unk_58[0x3A];
    u8 b92;
    u8 b93;
    u8 unk_94[0x2];
    u8 b96;
    u8 unk_97[0x3];
    s16 h9A;
    u8 unk_9c[0x6];
    u8 bA2;
    u8 unk_a3[0x3];
    s16 hA6;
} Ent;
extern u8 data_02144c34[];
void func_01ffd214(void *, s32);
s32 func_01ffd2c4(void *, s32);
void func_01ffd504(s32);
void func_020559cc(Ent *, s32);
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;
extern u8 data_027e009c[];
extern Vec4 data_027e0054;
void func_020182f0(s32, s32, s32, void *, Vec4 *, s32);
void func_020182bc(Ent *, s32, s32, s32, void *, Vec4 *, s32);
void func_02018204(s32, s32, s32, void *, Vec4 *, s32);
void func_0209fbf0(s32);
s32 func_0209109c(s32, s32, s32);
s32 func_02090b2c();
void func_0203035c(Ent *, s32, s32);
void func_020304c8(s32, s32);
void func_020914e4(s32 *, s32, s32);
void func_020555b4(Ent *);
void func_020b3864(Ent *);
void func_020b3a24(void *, s32);
void func_02029ebc(Ent *);
void func_02029f30(Ent *);
void func_02029340(Ent *, s32);
void func_020b8110(s32, s32);

void func_0202aec8(Ent *self) {
    s32 far = self->h9A < -0x7D0;

    switch (self->b92) {
        case 0:
            func_020b3864(self);
            func_020559cc(self, 6);
            if (!(self->b96 & 1)) {
                self->hA6 = 0xC8;
                func_01ffd504((s16) ((func_01ffd2c4(data_02144c34, 0x400) == 0) << 11));
            }
            func_02029f30(self);
            self->w34 += 0xC8;
            self->h46 += 0x80;
            if (self->bA2 == 1) {
                func_020b8110(0x58, 0);
                func_02029340(self, 2);
            }
            if (far) {
                self->b92 = 2;
                self->b93 = 0;
            } else if (self->w34 > -self->h9A) {
                self->b8 |= 0xA;
                self->b92 = 1;
                self->b93 = 0;
                self->w34 = 0;
                self->h46 = 0;
                func_020b8110(0x58, 0);
                func_020555b4(self);
                func_020914e4(&self->w54, -0x64, -0x64);
            }
            break;
        case 1:
            func_020559cc(self, 0xA);
            func_02029ebc(self);
            func_020914e4(&self->w54, 6, 6);
            if (self->b93 == 0) {
                self->b92 = 4;
                self->b93 = 0;
            }
            break;
        case 2:
            data_027e0054.x = data_027e0054.y = data_027e0054.z = 0;
            func_0209fbf0(1);
            func_020182bc(self, 0, 0, 0, data_027e009c, &data_027e0054, 0);
            func_0209fbf0(2);
            func_020182bc(self, 0, 0, 0, data_027e009c, &data_027e0054, 0);
            self->b8  = 0;
            self->b92 = 4;
            self->b93 = 0;
        case 4:
            self->b8 |= 2;
            self->b8 |= 8;
            break;
    }
}
