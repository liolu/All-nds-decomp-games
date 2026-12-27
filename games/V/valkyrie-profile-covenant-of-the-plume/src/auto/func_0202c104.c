/* compiler: 2.0/sp2p2 */
#include "m2c.h"
void func_0202d980();
void func_0202cddc(s32, void *, s32);
s32 func_0202ee34(void *, s32);
void func_0202ce80(s32, void *);
extern u8 data_020941d8[];
extern void *data_02096f18;
extern u8 data_02096f58[];
extern u8 data_02096f64[];
extern u8 data_02096f70[];
extern u8 data_02096f7c[];
extern struct {
    s32 a, b, c;
} data_020b335c;
extern u8 data_020b3380[];

void func_0202c104(void) {
    s32 r;
    data_02096f18 = data_020941d8;
    func_0202d980();
    {
        void *a = (void *) 1;
        if ((s32) a != 1) {
            func_0202cddc(0, data_02096f58, 0);
        }
    }
    {
        void *a = (void *) 2;
        if ((s32) a != 2) {
            func_0202cddc(0, data_02096f64, 0);
        }
    }
    {
        void *a = (void *) 4;
        if ((s32) a != 4) {
            func_0202cddc(0, data_02096f70, 0);
        }
    }
    r               = func_0202ee34(data_020b3380, 0x40);
    data_020b335c.c = r;
    if (r == 0) {
        func_0202ce80(0, data_02096f7c);
    }
}
