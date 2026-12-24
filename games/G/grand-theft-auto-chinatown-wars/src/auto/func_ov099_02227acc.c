/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_ov099_02227fe8;
extern M2C_UNK data_ov099_02228610;
extern M2C_UNK data_ov099_02228618;

void func_ov099_02227acc(void *arg0) {
    func_02016cf0(arg0, &data_ov099_02228618);
    func_02004c58(&data_ov099_02228610);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s8 *, 0x80C) = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov099_02227fe8));
}
