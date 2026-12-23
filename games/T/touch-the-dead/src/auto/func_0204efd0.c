/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02054330();                             /* extern */
M2C_UNK func_0206aba0();                  /* extern */
M2C_UNK func_0206b28c();                  /* extern */
M2C_UNK func_0206bcc4();                  /* extern */
M2C_UNK func_0206bcf8();        /* extern */
M2C_UNK func_0206c218();                    /* extern */
extern s32 data_020afec0;

void func_0204efd0(void *arg0) {
    if (M2C_FIELD(arg0, s32 **, 0x18) != NULL) {
        if (data_020afec0 == 0) {
            data_020afec0 = func_02054330(0x38);
        }
        func_0206bcc4(data_020afec0, M2C_FIELD(arg0, s32 **, 0x18));
        if (data_020afec0 == 0) {
            data_020afec0 = func_02054330(0x38);
        }
        func_0206aba0(data_020afec0, M2C_FIELD(arg0, s32 **, 0x18));
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20), u16 *, 0x18) != 0) {
            if (data_020afec0 == 0) {
                data_020afec0 = func_02054330(0x38);
            }
            func_0206bcf8(data_020afec0, M2C_FIELD(arg0, s32 **, 0x18),
                          M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20), u16 *, 0x18), 0x21);
        }
        if (data_020afec0 == 0) {
            data_020afec0 = func_02054330(0x38);
        }
        func_0206b28c(data_020afec0, M2C_FIELD(arg0, s32 **, 0x18));
        if (data_020afec0 == 0) {
            data_020afec0 = func_02054330(0x38);
        }
        func_0206c218(data_020afec0, *M2C_FIELD(arg0, s32 **, 0x18));
    }
}
