/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02113be4(); /* extern */
M2C_UNK func_02113e90();                      /* extern */
s32 func_02114e50();                                /* extern */
M2C_UNK func_02114e64();                         /* extern */
M2C_UNK func_02120998();                   /* extern */
extern void *data_02170668;
extern M2C_UNK data_0217066c;
extern M2C_UNK data_02170a90;
extern M2C_UNK func_021209a4;

void func_02120934(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02114e50();
    if (data_02170668 == NULL) {
        data_02170668 = arg0;
        func_02120998(arg0 + 0xC4);
        func_02120998(&data_0217066c);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        func_02113be4(arg0, &func_021209a4, arg0, &data_02170a90, 0x400, 0x14);
        func_02113e90(arg0);
    }
    func_02114e64(temp_r4);
}
