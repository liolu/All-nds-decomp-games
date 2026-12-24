/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov097_02221b8c(); /* extern */
M2C_UNK func_ov097_02223390();  /* extern */
extern M2C_UNK data_ov097_02230bd8;
extern M2C_UNK data_ov097_02230be0;
extern M2C_UNK data_ov097_022313c4;

void func_ov097_02223324(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020af454();
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov097_02230be0));
    func_020a2a3c(sp10, 0, 0);
    func_ov097_02221b8c(&data_ov097_022313c4, sp18, sp10, 1, 0, 0xF);
    func_02002a58(sp10);
    func_02002a58(sp18);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov097_02230bd8));
    func_ov097_02223390(&data_ov097_022313c4, sp8);
    func_02002a58(sp8);
}
