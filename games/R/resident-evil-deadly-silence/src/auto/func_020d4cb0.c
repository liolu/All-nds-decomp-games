/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xC];
    void *f0C;
} Sub0;

typedef struct {
    Sub0 *p0;
    u8 unk_04[4];
    s32 f8;
    s32 fC;
    s32 f10;
    u8 unk_14[4];
    s16 f18;
    u8 unk_1A[2];
    s32 f1C;
    Sub0 *p20;
    u8 unk_24[4];
    s32 f28;
    s32 f2C;
    s32 f30;
    u8 unk_34[4];
    s16 f38;
    u8 unk_3A[2];
    s32 f3C;
    Sub0 *p40;
    u8 unk_44[4];
    s32 f48;
    s32 f4C;
    s32 f50;
    u8 unk_54[4];
    s16 f58;
    u8 unk_5A[2];
    s32 f5C;
    u8 unk_60[4];
    s16 f64;
    s16 f66;
    u8 unk_68[2];
    s16 f6A;
    s8 f6C;
    u8 unk_6D[3];
    s16 f70;
    s16 f72;
} Ctrl;

typedef struct {
    u8 unk_00[0xC];
    void *f0C;
    u8 unk_10[4];
    u8 *f14;
    u8 unk_18[8];
    s32 f20;
    u8 unk_24[0x30];
    s32 f54;
} Obj2;

typedef struct {
    u8 unk_00[0x4C];
    Ctrl *ctrl;
    u8 unk_50[0x258 - 0x50];
    Obj2 *o258;
    u8 unk_25C[4];
    s32 f260;
    s32 f264;
    s32 f268;
} Work;

typedef struct {
    u8 unk_00[0x70];
    u8 *p70;
    void *p74;
    s32 f78;
} Game;

typedef struct {
    u8 unk_00[9];
    u8 f9;
} Cfg;

typedef struct {
    u8 unk_00[0x24];
    s16 f24;
    u8 unk_26[0x6E - 0x26];
    s16 f6E;
    s16 f70;
} View;

extern Work data_0213b890;
extern View data_0213ba90;
extern Cfg data_0213ad48;
extern Game data_02143cc0;
extern u8 data_0213ba84;
extern s32 data_021402e8;
extern u8 data_02126730;
extern u8 data_0212673c;
extern u8 data_0212676c;
extern u8 data_0213b8ac;
extern u8 data_0213bae8;

void func_0200f768(s32);
void func_020038b8(void *);
void func_02005fcc(void *);
void func_020c3c0c(void *, void *, void *, s32);
void func_020c01dc(void *, s32, s32, s32, s32);
void func_020a04f0(void *, s32);
void func_020f8360(void *, s32);
s32 func_020a0100(s32);
void func_020f75ac(void *);
void func_020f82d0(void *, s32);
void func_02076f18(void *, s32, s32);
void func_02013638(s32, s32, void *);
void func_020c01c0(void);
void func_02003cb8(void *, void *);
void func_020c36b8(s32, s32);
void func_020c4798(s32);
void func_0206fcf8(s32, s32, s32, s32);
extern u8 func_020d4580;
extern u8 func_020d45c4;

void func_020d4cb0(void) {
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    u8 *buf80;

    func_0200f768(6);
    func_020038b8(&data_02126730);
    func_02005fcc(&data_0212673c);
    func_020c3c0c(&data_0213b8ac, &func_020d45c4, &func_020d4580, 0xD4);
    func_020c01dc((u8 *) data_0213b890.ctrl + 0xA4, 0, 0, 0xB, 0);
    func_020c01dc((u8 *) data_0213b890.ctrl + 0xBC, 2, 1, 0, 1);
    data_0213b890.ctrl->f64 = 0x64;
    data_0213b890.ctrl->f66 = 0x68;
    data_0213b890.ctrl->f6C = 0x10;
    data_0213b890.ctrl->f70 = -1;
    data_0213b890.ctrl->f72 = -1;
    data_0213b890.ctrl->f6A = 0x18;
    if (data_0213ad48.f9 != 1) {
        var_r1 = 0x1AF;
    } else {
        var_r1 = 0x1B2;
    }
    func_020a04f0(&data_0213bae8, var_r1);
    func_020f8360(data_0213b890.o258->f0C, 0xF);
    data_0213b890.f260      = -0x200;
    data_0213b890.f264      = 0x300;
    data_0213b890.f268      = 0x30;
    data_0213ba90.f6E       = -0x600;
    data_0213ba90.f70       = -0x600;
    data_0213b890.o258->f14 = (u8 *) func_020a0100(2);
    data_0213b890.o258->f54 = (s32) ((data_0213b890.o258->f14[1] * 0x58) + data_021402e8);
    data_0213b890.o258->f20 = (s32) (data_0213b890.o258->f20 | 3);
    func_020f75ac((u8 *) data_0213b890.o258 + 0x20);
    data_0213b890.o258->f20 = (s32) (data_0213b890.o258->f20 & ~3);
    func_020a04f0(data_0213b890.ctrl, 0x1AE);
    func_020f8360(data_0213b890.ctrl->p0->f0C, 0xF);
    data_0213b890.ctrl->f1C = 0x3800;
    data_0213b890.ctrl->f8  = -0x200;
    data_0213b890.ctrl->fC  = 0x300;
    data_0213b890.ctrl->f10 = 0x30;
    data_0213b890.ctrl->f18 = -0x600;
    if (data_0213ad48.f9 != 1) {
        var_r1_2 = 0x1B0;
    } else {
        var_r1_2 = 0x1B3;
    }
    func_020a04f0((u8 *) data_0213b890.ctrl + 0x20, var_r1_2);
    func_020f8360(data_0213b890.ctrl->p20->f0C, 0xF);
    func_020f82d0(data_0213b890.ctrl->p20->f0C, 0x14);
    func_02076f18(data_0213b890.ctrl->p20, 0x23, 0);
    data_0213b890.ctrl->f3C = 0x3800;
    data_0213b890.ctrl->f28 = -0x1F0;
    data_0213b890.ctrl->f2C = 0x300;
    data_0213b890.ctrl->f30 = 0x30;
    data_0213b890.ctrl->f38 = -0x600;
    if (data_0213ad48.f9 != 1) {
        var_r1_3 = 0x1B1;
    } else {
        var_r1_3 = 0x1B4;
    }
    func_020a04f0((u8 *) data_0213b890.ctrl + 0x40, var_r1_3);
    func_020f8360(data_0213b890.ctrl->p40->f0C, 0xF);
    func_020f82d0(data_0213b890.ctrl->p40->f0C, 0x14);
    func_02076f18(data_0213b890.ctrl->p40, 0x23, 1);
    data_0213b890.ctrl->f5C = 0x3800;
    data_0213b890.ctrl->f48 = -0x1F0;
    data_0213b890.ctrl->f4C = 0x300;
    data_0213b890.ctrl->f50 = 0x30;
    data_0213b890.ctrl->f58 = -0x600;
    func_02013638(0, 1, &data_0212676c);
    func_020c01c0();
    *(u16 *) 0x04000008 = (*(u16 *) 0x04000008 & ~3) | 1;
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1100;

    func_02003cb8(&data_0213ba84, (u8 *) data_0213b890.ctrl + 0x80);
    data_02143cc0.p74 = (u8 *) data_0213b890.ctrl + 0x80;
    data_02143cc0.p70 = &data_0213ba84;
    data_02143cc0.f78 = 0x64;
    data_0213ba90.f24 = 0x7FFF;
    func_020c36b8(0xB6, 0);
    func_020c4798(1);
    func_0206fcf8(0, 2, 0, 0x80);
}
