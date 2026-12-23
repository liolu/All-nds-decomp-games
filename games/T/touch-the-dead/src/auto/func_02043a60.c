/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02054330();                           /* extern */
M2C_UNK func_02077a30();                 /* extern */
s32 func_02077b14();                     /* extern */
M2C_UNK func_02077c54();                      /* extern */
M2C_UNK func_02077e3c();                      /* extern */
M2C_UNK func_02078e58();                      /* extern */
M2C_UNK func_02079b94();                            /* extern */
extern void *data_020afb08;

void func_02043a60(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;

    func_02079b94();
    if (M2C_FIELD(arg0, s32 *, 0x148) != 0) {
        if (data_020afb08 == NULL) {
            temp_r0 = func_02054330(0x54);
            if (temp_r0 != NULL) {
                func_02077a30(temp_r0, 0);
                func_02077e3c(temp_r0 + 0x14);
                temp_r1                          = temp_r0 + 0x20;
                M2C_FIELD(temp_r0, s32 *, 0x20)  = 0;
                M2C_FIELD(temp_r1, s32 *, 4)     = 0;
                M2C_FIELD(temp_r1, void **, 0xC) = (void *) (temp_r1 + 4);
                func_02077c54(temp_r0 + 0x30);
                func_02078e58(temp_r0);
            }
            data_020afb08 = temp_r0;
        }
        M2C_FIELD(arg0, s32 *, 0x148) = func_02077b14(data_020afb08, M2C_FIELD(arg0, s32 *, 0x148));
    }
    if (M2C_FIELD(arg0, s32 *, 0x14C) != 0) {
        if (data_020afb08 == NULL) {
            temp_r0_2 = func_02054330(0x54);
            if (temp_r0_2 != NULL) {
                func_02077a30(temp_r0_2, 0);
                func_02077e3c(temp_r0_2 + 0x14);
                temp_r1_2                          = temp_r0_2 + 0x20;
                M2C_FIELD(temp_r0_2, s32 *, 0x20)  = 0;
                M2C_FIELD(temp_r1_2, s32 *, 4)     = 0;
                M2C_FIELD(temp_r1_2, void **, 0xC) = (void *) (temp_r1_2 + 4);
                func_02077c54(temp_r0_2 + 0x30);
                func_02078e58(temp_r0_2);
            }
            data_020afb08 = temp_r0_2;
        }
        M2C_FIELD(arg0, s32 *, 0x14C) = func_02077b14(data_020afb08, M2C_FIELD(arg0, s32 *, 0x14C));
    }
    if (M2C_FIELD(arg0, s32 *, 0x150) != 0) {
        if (data_020afb08 == NULL) {
            temp_r0_3 = func_02054330(0x54);
            if (temp_r0_3 != NULL) {
                func_02077a30(temp_r0_3, 0);
                func_02077e3c(temp_r0_3 + 0x14);
                temp_r1_3                          = temp_r0_3 + 0x20;
                M2C_FIELD(temp_r0_3, s32 *, 0x20)  = 0;
                M2C_FIELD(temp_r1_3, s32 *, 4)     = 0;
                M2C_FIELD(temp_r1_3, void **, 0xC) = (void *) (temp_r1_3 + 4);
                func_02077c54(temp_r0_3 + 0x30);
                func_02078e58(temp_r0_3);
            }
            data_020afb08 = temp_r0_3;
        }
        M2C_FIELD(arg0, s32 *, 0x150) = func_02077b14(data_020afb08, M2C_FIELD(arg0, s32 *, 0x150));
    }
    if (M2C_FIELD(arg0, s32 *, 0x154) != 0) {
        if (data_020afb08 == NULL) {
            temp_r0_4 = func_02054330(0x54);
            if (temp_r0_4 != NULL) {
                func_02077a30(temp_r0_4, 0);
                func_02077e3c(temp_r0_4 + 0x14);
                temp_r1_4                          = temp_r0_4 + 0x20;
                M2C_FIELD(temp_r0_4, s32 *, 0x20)  = 0;
                M2C_FIELD(temp_r1_4, s32 *, 4)     = 0;
                M2C_FIELD(temp_r1_4, void **, 0xC) = (void *) (temp_r1_4 + 4);
                func_02077c54(temp_r0_4 + 0x30);
                func_02078e58(temp_r0_4);
            }
            data_020afb08 = temp_r0_4;
        }
        M2C_FIELD(arg0, s32 *, 0x154) = func_02077b14(data_020afb08, M2C_FIELD(arg0, s32 *, 0x154));
    }
    if (M2C_FIELD(arg0, s32 *, 0x168) != 0) {
        if (data_020afb08 == NULL) {
            temp_r0_5 = func_02054330(0x54);
            if (temp_r0_5 != NULL) {
                func_02077a30(temp_r0_5, 0);
                func_02077e3c(temp_r0_5 + 0x14);
                temp_r1_5                          = temp_r0_5 + 0x20;
                M2C_FIELD(temp_r0_5, s32 *, 0x20)  = 0;
                M2C_FIELD(temp_r1_5, s32 *, 4)     = 0;
                M2C_FIELD(temp_r1_5, void **, 0xC) = (void *) (temp_r1_5 + 4);
                func_02077c54(temp_r0_5 + 0x30);
                func_02078e58(temp_r0_5);
            }
            data_020afb08 = temp_r0_5;
        }
        M2C_FIELD(arg0, s32 *, 0x168) = func_02077b14(data_020afb08, M2C_FIELD(arg0, s32 *, 0x168));
    }
}
