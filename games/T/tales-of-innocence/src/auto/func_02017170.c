/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b64();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
M2C_UNK func_02011bb0();                            /* extern */
s32 func_02013f98();                                /* extern */
M2C_UNK func_02013fac();                            /* extern */
s32 func_02013fb8();                                /* extern */
s32 func_02013fc4();                                /* extern */
M2C_UNK func_020144f4();                    /* extern */
M2C_UNK func_02014b28();                            /* extern */
M2C_UNK func_0201e988();                    /* extern */
M2C_UNK func_0201f1c0();                            /* extern */
M2C_UNK func_0201f28c();                            /* extern */
M2C_UNK func_02023628();                            /* extern */
M2C_UNK func_02023714();                            /* extern */
M2C_UNK func_02023c74();    /* extern */
M2C_UNK func_02024278();                            /* extern */
M2C_UNK func_02024328();                    /* extern */
M2C_UNK func_0203495c();                    /* extern */
M2C_UNK func_0203b780();                            /* extern */
M2C_UNK func_0205d1c0();                            /* extern */
s32 func_0205dcb8();                                /* extern */
extern M2C_UNK data_020807f0;
extern M2C_UNK data_0208ef54;

void func_02017170(void) {
    func_02011b48();
    func_02011bb0();
    func_0205d1c0();
    if (func_0205dcb8() == 0) {
        func_02011b48();
        func_02011b74();
        func_02013fac();
        func_0201f1c0();
        func_02011b48();
        func_02011b74();
        func_02013fac();
        func_0201f28c();
        func_02011b48();
        func_02011b74();
        func_0201e988(func_02013fb8(), 0);
        func_02011b48();
        func_02011b74();
        func_0203495c(func_02013fc4(), 0);
        func_0203b780();
        func_02023628();
        func_02023714();
        func_02023c74(M2C_FIELD(&data_0208ef54, s32 *, 0x1C), &data_020807f0, 0, -1);
        func_02024278();
        func_02011b48();
        func_02011b74();
        func_020144f4(func_02013f98(), 5);
    loop_2:
        func_02024328(1, 0);
        func_02011b48();
        func_02011b64();
        func_02014b28();
        goto loop_2;
    }
}
