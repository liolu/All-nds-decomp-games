/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    void *unk_00;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06[0x7];
    u8 unk_0d;
} Obj;

void func_0208358c(Obj *arg0, u32 arg1) {
    s32 temp_ip;

    temp_ip = arg1 & 0x80;
    if ((temp_ip == 0) && (arg1 >= 0x11U)) {
        return;
    }
    M2C_FIELD(arg0->unk_00, s8 *, 0x91) = (s8) arg1;
    M2C_FIELD(arg0->unk_00, s8 *, 0x92) = 0;
    M2C_FIELD(arg0->unk_00, s8 *, 0x93) = 0;
    if (temp_ip == 0) {
        arg0->unk_05 = (u8) ((u8 *) &data_0212e36c)[arg1];
    } else {
        arg0->unk_05 = 0U;
    }
    arg0->unk_0d = (u8) (arg0->unk_0d & ~0x20);
    arg0->unk_0d = (u8) (arg0->unk_0d & ~0x40);
}
