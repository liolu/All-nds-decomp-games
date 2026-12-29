/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 *data_0214f2f0;
extern u8 data_021278c4[];
extern s32 data_0214f304;
extern char data_0212fda4[];
extern s32 data_0214f2f8;
extern char data_0212fdb4[];
extern s32 data_0214f300;
extern char data_0212fdc4[];
extern s32 data_0214f2f4;
extern s32 data_0214f2fc;

extern s32 data_0214f308[98];
void func_020dd4b8(void);
void func_020dd47c(void);
void func_020e43b4(void);
void func_020e40c0(void);
void func_020e4230(void);
void func_020dec24(void);
void func_020e12d8(void);
void func_020e031c(void);
void func_020d9e6c(void);
void func_020e7378(void);
void func_020e6f00(void);
void func_020e44e0(void);
void func_020dd470(void);
void func_020defcc(void);
void func_020defbc(void);
void func_020def84(void);
void func_020def68(void);
void func_020defa0(void);
void func_020e7360(void (*func)(void), void *obj);
void func_020e6e2c(void (*func)(void), void *obj);
void func_020e47c0(s32 a, s32 b, void (*func)(void), void *obj, char *name);
s32 func_020e4980(s32 a, void (*func)(void), void *obj, char *name);
void func_020e159c(s32 a);

void func_020dee00(void) {
    data_0214f2f0 = data_021278c4;
    if (data_0214f304 == 0) {
        func_020dd4b8();
        func_020dd47c();
        func_020e43b4();
        func_020e40c0();
        func_020e4230();
        func_020dec24();
        func_020e12d8();
        func_020e031c();
        func_020d9e6c();
        func_020e7378();
        func_020e6f00();
        func_020e44e0();
        func_020e7360(func_020defcc, 0);
        func_020e6e2c(func_020defbc, 0);
        __builtin__clear(data_0214f308, sizeof(data_0214f308));
        func_020e47c0(2, 1, func_020def84, 0, data_0212fda4);
        data_0214f2f8 = func_020e4980(4, func_020def68, 0, data_0212fdb4);
        data_0214f300 = func_020e4980(5, func_020defa0, 0, data_0212fdc4);
        data_0214f2f4 = 0;
        data_0214f2fc = 0;
        func_020e159c(0x3C);
        func_020dd470();
    }
    data_0214f304++;
}
