/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 f0;
    s8 f1;
    u8 f2;
    u8 unk_03[5];
    void (*f8)(void);
    u8 unk_0c[0x2F59 - 0x0C];
    u8 f2F59;
    u8 unk_2F5A;
    s8 f2F5B;
    u8 unk_2F5C[4];
    u8 f2F60;
    u8 f2F61;
    u8 f2F62;
    u8 f2F63;
    u8 unk_2F64[0x2F82 - 0x2F64];
    u16 f2F82;
} Work;

typedef struct {
    u8 unk_00[0xB8];
    Work *work;
} Sound;

typedef struct {
    u8 unk_00[0xF8];
    u16 fF8;
} Cfg;

typedef struct {
    u8 unk_00[0x701];
    u8 f701;
} Flags;

typedef struct {
    u8 unk_00[2];
    u16 f2;
    u8 unk_04[2];
    u16 f6;
} Pad;

typedef struct {
    u8 unk_00[2];
    u8 f2;
} Stream;

extern Sound data_0213b2b4;
extern u8 data_0213ad84;
extern Stream data_0213ae4c;
extern Pad data_0213ad3c;
extern Cfg data_0213d0a0;
extern Flags data_0213caa0;
extern u16 data_02120a74[];
void func_0201367c(void);
void func_02013638(s32, s32, void *);
void func_0209f9b8(void);
void func_0209c69c(void);
void func_0209cac4(s32);
void func_0206fcf8(s32, s32, s32, s32);
void func_0209c4c0(void);
s32 func_0200e870(s32, s32, s32, s32, s32, s32, s32, s32);
void func_020b8324(s32);
s32 func_0209f98c(void);
s32 func_020133a8(s32);
void func_020d914c(void);
void func_0209fabc(s32);

void func_0209e44c(void) {
    s32 temp_r1;
    s32 var_r5;
    s32 temp_r4;

    var_r5                    = -1U;
    data_0213b2b4.work->f2F60 = (u8) ((data_0213b2b4.work->f2F60 & ~1) | 1);
    if (data_0213b2b4.work->f2 == 0) {
        data_0213b2b4.work->f2F59 = (u8) ((u32) (data_0213d0a0.fF8 << 0x1E) >> 0x1F);
        data_0213d0a0.fF8         = (u16) (data_0213d0a0.fF8 & ~1);
        data_0213b2b4.work->f2F62 = (u8) ((data_0213b2b4.work->f2F62 & ~1) | 1);
        data_0213b2b4.work->f2F82 = (u16) (data_0213b2b4.work->f2F82 & ~1);
        func_0201367c();
        func_02013638(0, 0, data_02120a74);
        func_0209f9b8();
        func_0209c69c();
        func_0209cac4(0x48);
        data_0213b2b4.work->f2F60 = (u8) (data_0213b2b4.work->f2F60 | 2);
        data_0213b2b4.work->f2F60 = (u8) (data_0213b2b4.work->f2F60 & ~8);
        data_0213b2b4.work->f8    = func_0209c4c0;
        data_0213b2b4.work->f2F63 = (u8) data_0213b2b4.work->f2F59;
        func_0206fcf8(0, 2, 0, 0x100);
        data_0213b2b4.work->f2F61 = (u8) (data_0213b2b4.work->f2F61 & ~0x80);
        data_0213b2b4.work->f2    = (u8) (data_0213b2b4.work->f2 + 1);
    }
    if ((data_0213ad84 == 0) && (data_0213caa0.f701 != 0)) {
        temp_r4                   = data_0213b2b4.work->f2F59;
        data_0213b2b4.work->f2F59 = func_0200e870(temp_r4, data_0213ad3c.f6, 1, 8, 4, 0, 1, 0);
        if (temp_r4 != data_0213b2b4.work->f2F59) {
            func_020b8324(0x5D);
            data_0213b2b4.work->f2F63 = (u8) data_0213b2b4.work->f2F59;
            data_0213b2b4.work->f2F60 = (u8) (data_0213b2b4.work->f2F60 & ~0x10);
        }
        if (data_0213ae4c.f2 != 0) {
            if (func_0209f98c() != 0) {
                var_r5 = 0x7F;
            } else {
                var_r5 = func_020133a8(0);
            }
        } else if (data_0213ad3c.f2 & 0x20) {
            var_r5 = 0x7F;
        } else if (data_0213ad3c.f2 & 0x10) {
            var_r5 = (s8) data_0213b2b4.work->f2F59;
        }
        data_0213b2b4.work->f2F61 = (u8) (data_0213b2b4.work->f2F61 & ~0x40);
        switch (var_r5) {
            case 0x0:
            case 0x1:
                data_0213b2b4.work->f2F59        = (u8) var_r5;
                temp_r1                          = (u16) var_r5 & 1;
                data_0213d0a0.fF8                = (u16) ((data_0213d0a0.fF8 & ~2) | (temp_r1 * 2));
                data_0213d0a0.fF8                = (u16) ((data_0213d0a0.fF8 & ~1) | 1);
                data_0213b2b4.work->f2F62        = (u8) ((data_0213b2b4.work->f2F62 & ~1) | 1);
                data_0213b2b4.work->f2F82        = (u16) ((data_0213b2b4.work->f2F82 & ~2) | (temp_r1 * 2));
                data_0213b2b4.work->f2F82        = (u16) ((data_0213b2b4.work->f2F82 & ~1) | 1);
                data_0213b2b4.work->f1           = 2;
                *(u16 *) &data_0213b2b4.work->f2 = 0;
                data_0213b2b4.work->f2F61        = (u8) (data_0213b2b4.work->f2F61 | 0x20);
                data_0213b2b4.work->f2F5B        = 0x20;
                data_0213b2b4.work->f2F61        = (u8) (data_0213b2b4.work->f2F61 & ~0x40);
                func_020b8324(0x5F);
                return;
            case 0x7F:
                data_0213b2b4.work->f2F61 = (u8) (data_0213b2b4.work->f2F61 | 0x20);
                data_0213b2b4.work->f2F5B = 0x20;
                data_0213b2b4.work->f2F61 = (u8) (data_0213b2b4.work->f2F61 | 0x40);
                func_0201367c();
                func_020d914c();
                func_0209fabc(0);
                func_0206fcf8(4, 1, 1, 0x100);
                func_020b8324(0x5E);
                break;
        }
    }
}
