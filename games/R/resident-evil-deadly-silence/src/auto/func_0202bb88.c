/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x7];
    u8 b7;
    u8 unk_08[0x4C];
    s32 w54;
    u8 unk_58[0x38];
    u8 b90;
    u8 unk_91[0x2];
    u8 b93;
    u8 unk_94[0x2];
    u8 b96;
    u8 unk_97[0x1];
    u8 b98;
    u8 unk_99[0x7];
    u8 bA0;
    u8 bA1;
    u8 bA2;
    u8 bA3;
} Ent;
extern Ent *data_027e000c;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;
extern u8 data_027e009c[];
extern Vec4 data_027e0054;
extern Vec4 data_027e0090;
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
typedef struct {
    u8 unk_00[0x74];
    u16 flags;
} Save;
extern Save data_0213daa8;
extern s8 data_0211f9b4[];
extern u8 data_027e0148[];
extern u8 data_02144c04[];
extern u8 data_027e003c[];
extern u8 data_027e007c[];
extern Vec4 data_027e00b0;
s32 func_020ad9a8(void);
void func_020adad0(s32);
s32 func_020adcf8(s32, s32);
void func_0209fc40(void *, u8, void *, void *);
void func_01ff8078(void *, void *, void *);
s32 func_02091014(s32, s32, s32);
void func_02091aec(s32, s32);
void func_020adf5c(s32);

void func_0202bb88(Ent *self) {
    switch (self->b93) {
        case 0:
            self->b93 = 1;
            self->bA2 = 0;
            self->bA3 = 0;
            if (func_020ad9a8() != 0) {
                if (self->b96 == 1) {
                    self->bA1 = 0x58;
                } else {
                    self->bA1 = 0x4E;
                }
            } else {
                if (self->b96 == 1) {
                    self->bA1 = 0x5B;
                } else {
                    self->bA1 = 0x51;
                }
            }
            self->bA0 = 0xB4;
            data_0213daa8.flags &= ~0x40;
            self->b98 = 3;
            func_020adad0(self->bA1);
            self->b93 += func_020adcf8(0, 0x400);
            func_0209fc40(data_02144c04, data_0211f9b4[1], data_027e0148, data_027e003c);
            func_01ff8078(data_027e0148, data_027e003c, data_027e009c);
            data_027e0054 = data_027e0090;
            func_020182f0(0, 3, 0, data_027e009c, &data_027e0054, 0);
            func_020182f0(0, 3, 0, data_027e007c, &data_027e00b0, 0);
            break;
        case 1:
            self->b93 += func_02091014(0, 0x400, 5);
            if ((data_027e000c->bA2 & 3) == 0) {
                func_0209fc40(data_02144c04, data_0211f9b4[1], data_027e0148, data_027e003c);
                func_01ff8078(data_027e0148, data_027e003c, data_027e009c);
                data_027e0054   = data_027e0090;
                data_027e0054.y = 0x64;
                func_020182f0(0, 3, 0, data_027e009c, &data_027e0054, 0);
                func_020182f0(0, 3, 0, data_027e007c, &data_027e00b0, 0);
            }
            if (data_027e000c->bA2 == 0x2A) {
                func_02091aec(2, 0);
            }
            func_020adf5c(0);
            break;
        case 2:
            self->b7 = data_0211f9b4[1];
            func_020555b4(data_027e000c);
            func_020914e4(&self->w54, -0xC8, -0xC8);
            self->b93 = 3;
            self->b96 = 0x80;
            break;
        case 3:
            func_020914e4(&self->w54, 0x10, 0x10);
            break;
        case 4:
            self->b90 = 4;
            break;
    }
}
