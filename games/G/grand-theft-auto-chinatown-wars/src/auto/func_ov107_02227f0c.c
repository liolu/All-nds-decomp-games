/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2a14();            /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov107_02227ec0();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov107_0222c628;
extern M2C_UNK data_ov107_0222c630;
extern M2C_UNK data_ov107_0222c638;
extern M2C_UNK data_ov107_0222c640;

void func_ov107_02227f0c(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r5;

    func_020abcc4(sp8, &data_021ec67c);
    func_ov107_02227ec0(sp0, arg0 + 0x184);
    temp_r5 = func_020a2a14(sp8, sp0);
    func_02016c74(sp0);
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222c640));
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x5B0);
    switch (temp_r0) {                              /* irregular */
        case 2:
            func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222c638));
            return;
        case 3:
            func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222c630));
            return;
        case 5:
            func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222c628));
            return;
    }
}
