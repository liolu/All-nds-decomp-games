/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02002008();
s32 func_ov038_02222454();
void func_020af480();
extern M2C_UNK data_ov038_022277e8;
void func_ov038_02222ea4(void *arg0) {
    M2C_UNK *new_var;
    M2C_UNK sp0;
    int new_var2;
    new_var  = &sp0;
    new_var2 = (s32) new_var;
    func_02002008((s32) (&sp0), 5);
    func_ov038_02222454(*((s32 *) (((s8 *) arg0) + 0x2C)), new_var2);
    func_020af480((s32) arg0, *((PAIR8 *) (&data_ov038_022277e8)));
}
