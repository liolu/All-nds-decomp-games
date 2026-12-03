/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 pad0 : 10;
    u32 b10 : 1;
    u32 b11 : 1;
    u32 b12 : 1;
    u32 pad13 : 1;
    u32 b14 : 1;
    u32 f15 : 16;
    u32 pad31 : 1;
    s32 f4;
    s32 f8;
    s32 fC;
    u8 f10[0x80];
} Layer;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
} ScrollCfg;

typedef struct {
    u8 pad0[0x50c];
    u16 f50c;
} Work;

s32 func_ov111_020e5d98(s32 kind);
s32 func_ov111_020ea0e0(s32 a, s32 b, s32 c, s32 d, s32 e, void *f);
void *G2_GetBG2ScrPtr(void);
void *func_0200a840(void);
void MIi_CpuCopy16(const void *src, void *dst, u32 size);
void func_0200acd8(void *reg, s32 a, s32 b, s32 c, s32 d);
extern Layer data_ov111_020ec2d4[];
extern ScrollCfg data_ov111_020ec674;
extern void *data_ov111_020eca88[];
extern Work *data_ov111_020f1bd8;

void func_ov111_020e7808(s32 idx, s32 arg1) {
    s32 a;
    Layer *s;

    a                            = func_ov111_020e5d98(2);
    s                            = &data_ov111_020ec2d4[idx];
    data_ov111_020ec2d4[idx].b12 = func_ov111_020e5d98(4);
    if (idx == 0) {
        data_ov111_020ec674.f8      = 0x160;
        data_ov111_020ec2d4[idx].f4 = func_ov111_020ea0e0(0, 0, a, 0, 0, s->f10);
    } else {
        data_ov111_020ec674.fC      = 0x100;
        data_ov111_020ec2d4[idx].f4 = func_ov111_020ea0e0(0, 0, a, 0, 1, s->f10);
    }
    data_ov111_020ec2d4[idx].b11 = 1;
    data_ov111_020ec2d4[idx].f8  = 0;
    data_ov111_020ec2d4[idx].f15 = func_ov111_020e5d98(6);
    data_ov111_020ec2d4[idx].fC  = data_ov111_020ec2d4[idx].f15;
    data_ov111_020ec2d4[idx].b10 = 0;
    data_ov111_020ec2d4[idx].b14 = 1;
    if (idx == 0) {
        MIi_CpuCopy16(data_ov111_020eca88[s->b12], G2_GetBG2ScrPtr(), 0x800);
        func_0200acd8((void *) 0x4000050, arg1, 0x3f, 0x10, 0);
    } else {
        MIi_CpuCopy16(data_ov111_020eca88[s->b12], func_0200a840(), 0x800);
        func_0200acd8((void *) 0x4001050, arg1, 0x3f, 0x10, 0);
    }
    data_ov111_020f1bd8->f50c += 8;
}
