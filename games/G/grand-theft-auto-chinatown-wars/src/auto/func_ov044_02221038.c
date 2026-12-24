/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b7d30();                 /* extern */
M2C_UNK func_020b8494(); /* extern */
extern M2C_UNK data_ov044_022253f8;

void func_ov044_02221038(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x68);
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0x70) != 0) {
                func_02002008(&sp0, 1);
                func_020b8494(arg0 + 0x2C, 1, 0x20006021, &sp0);
                func_020b7d30(arg0 + 0x2C, 0xF);
            } else {
                func_02002008(&sp0, 1);
                func_020b8494(arg0 + 0x2C, 1, 0x21, &sp0);
                func_020b7d30(arg0 + 0x2C, 6);
            }
            break;
        case 1:
            func_02002008(&sp0, 1);
            func_020b8494(arg0 + 0x2C, 1, 0x20006021, &sp0);
            func_020b7d30(arg0 + 0x2C, 0x78);
            break;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov044_022253f8));
}
