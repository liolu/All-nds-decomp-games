/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b7be4();                          /* extern */
M2C_UNK func_020b7d30();                 /* extern */
M2C_UNK func_020b8494(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov042_02225d18;

void func_ov042_02223278(void *arg0) {
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r0;
    s32 temp_r5;

    func_020abcc4(sp4, &data_021ec67c);
    temp_r5 = func_020a6c54(sp4, arg0 + 0x2C);
    func_02016c74(sp4);
    if (temp_r5 == 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x68);
        switch (temp_r0) {                          /* irregular */
            case 0:
                M2C_FIELD(arg0, s8 *, 0x70) = 1;
                func_02002008(sp0);
                func_020b8494(arg0 + 0x2C, 1, 0x20006021, sp0);
                func_020b7d30(arg0 + 0x2C, 0xF);
                M2C_FIELD(arg0, s32 *, 0x68) = 1;
                return;
            case 1:
                if (func_020b7be4(arg0 + 0x2C) < 0xC8) {
                    func_020b7d30(arg0 + 0x2C, 0x78);
                    M2C_FIELD(arg0, s32 *, 0x68) = 2;
                    return;
                }
                break;
            case 2:
                if (func_020b7be4(arg0 + 0x2C) < (s32) M2C_FIELD(arg0, s32 *, 0x64)) {
                    func_020af480(arg0, *(PAIR8 *) (&data_ov042_02225d18));
                }
                break;
        }
    }
}
