/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a6f74();                 /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abcc4();           /* extern */
M2C_UNK func_020ad194();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b785c();           /* extern */
M2C_UNK func_ov000_0220301c();                /* extern */
M2C_UNK func_ov000_02204d44();                /* extern */
M2C_UNK func_ov000_02204ee4();                /* extern */
extern M2C_UNK data_ov000_02216e94;
extern M2C_UNK data_ov000_02216e9c;
extern M2C_UNK data_ov000_022171c4;

void func_ov000_02204c8c(void *arg0, void *arg1) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov000_022171c4);
    if (func_020a74d8(arg1) == 0) {
        func_ov000_0220301c(arg0);
        return;
    }
    func_020abc28(arg0 + 0x1C, arg1);
    func_020abcc4(sp0, arg0 + 0x1C);
    func_020b785c(arg0 + 0x24, sp0);
    func_02016c74(sp0);
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020a6f74(arg0 + 0x24, 1);
    }
    func_020a6f74(arg0 + 0x1C, 1);
    func_020ad194(arg0 + 0x1C);
    M2C_FIELD(arg0, s8 *, 0x3C) = 1;
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_ov000_02204d44(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216e9c));
        return;
    }
    func_ov000_02204ee4(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216e94));
}
