/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b64();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013f9c();                                /* extern */
M2C_UNK func_02013ff4();                            /* extern */
M2C_UNK func_020144cc();                    /* extern */
M2C_UNK func_02014b28();                            /* extern */
s32 func_020174ec();                             /* extern */
s32 func_02018e4c();                                /* extern */
M2C_UNK func_0201a840();          /* extern */
s32 func_0201a884();                                /* extern */
M2C_UNK func_02033f60();         /* extern */
M2C_UNK func_02033fa4();              /* extern */
M2C_UNK func_0203bf34();               /* extern */
M2C_UNK func_0206eda4();                            /* extern */
extern M2C_UNK data_0208eed4;
extern M2C_UNK data_0211c14c;

void func_0206da84(void *arg0, s32 arg1) {
    func_02011b48();
    func_02011b74();
    func_020144cc(func_02013f9c(), 1);
    func_02011b48();
    func_02011b64();
    func_02014b28();
    func_02011b48();
    func_02011b74();
    func_02013ff4();
    func_02011b48();
    func_02011b64();
    func_02014b28();
    if (arg1 != 0) {
        func_02033fa4(M2C_FIELD(&data_0208eed4, M2C_UNK **, 0x5C), 0);
    }
    func_0203bf34(func_020174ec(M2C_FIELD(arg0, s32 *, 4)), 0x2B, 5);
    func_02018e4c();
    func_02033f60(&data_0211c14c, M2C_FIELD(&data_0208eed4, s32 *, 0x70), func_0201a884());
    func_02033fa4(&data_0211c14c, 0);
    func_02033fa4(M2C_FIELD(&data_0208eed4, M2C_UNK **, 0x74), 0);
    func_0206eda4();
    func_0201a840(func_02018e4c(), 0, 0, 0);
}
