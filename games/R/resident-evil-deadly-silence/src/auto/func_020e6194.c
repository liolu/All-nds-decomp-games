/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s32 prio[3];
    s32 stack[3];
    s32 size[3];
} ThreadParam;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 mode;
    u8 thread0[0x94];
    u8 thread1[0x94];
    u8 thread2[0x94];
    s32 unk1E4;
} Work;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Current;

extern char *volatile data_02127964; // volatile: CRI build string, "Char8* volatile adxps2_build" (adx_mps2.c of
                                     // crowded-street/3s-decomp)
extern char data_02130d80[];
extern Current data_02158894;
extern Work data_02153054;
extern u8 data_0215307c[];
extern u8 data_02153110[];
extern u8 data_021531a4[];
extern char data_02130dc0[];
extern s32 data_02130d4c;
extern ThreadParam data_02153030;
void func_020e4a28(char *msg);
void func_020e6034(void);
s32 func_020e604c(void);
void func_020e44e0(void);
void func_020e65c8();
void func_020e658c();
void func_020e6514();
void func_020e64b0();
void func_020e6424();
void func_020e46c8(void (*fn)(), s32 arg);
void func_020e46b4(void (*fn)(), s32 arg);
s32 func_020e7ec4(char *name, s32 *out);
void func_020e5fe4(void);
void func_02103c54(void *thread, void (*fn)(), s32 arg, s32 stack, s32 size, s32 prio);

void func_020e6194(ThreadParam *param) {
    s32 val;
    s32 size;
    s32 stack;

    data_02127964; // same statement as "adxps2_build;" in ADXM_SetupThrd (adx_mps2.c)

    if (param == 0) {
        func_020e4a28(data_02130d80);
        return;
    }
    func_020e6034();
    if (func_020e604c() != 1) {
        return;
    }
    data_02153054.unk1E4 = data_02158894.unk8;
    if (data_02153054.mode != 2) {
        data_02153054.mode = 2;
    }
    func_020e44e0();
    func_020e46c8(func_020e65c8, 0);
    func_020e46b4(func_020e658c, 0);
    if (func_020e7ec4(data_02130dc0, &val) == 0) {
        data_02130d4c = val;
    } else {
        data_02130d4c = 15;
    }
    data_02153030       = *param;
    data_02153054.unk18 = 0;
    data_02153054.unk1C = 0;
    data_02153054.unk8  = 1;
    func_020e5fe4();
    size  = param->size[0];
    stack = param->stack[0];
    stack = (stack + 3) & ~3;
    func_02103c54(data_0215307c, func_020e6514, 0, stack + size, size, data_02153030.prio[0]);
    data_02153054.unk10 = 1;
    data_02153054.unk14 = 0;
    func_02103c54(data_02153110, func_020e64b0, 0, ((param->stack[1] + 3) & ~3) + param->size[1], param->size[1],
                  data_02153030.prio[1]);
    if (data_02153054.mode != 2) {
        data_02153054.unk0 = 0;
        data_02153054.unk4 = 1;
        return;
    }
    data_02153054.unk0 = 1;
    data_02153054.unk4 = 0;
    func_02103c54(data_021531a4, func_020e6424, 0, ((param->stack[2] + 3) & ~3) + param->size[2], param->size[2],
                  data_02153030.prio[2]);
}
