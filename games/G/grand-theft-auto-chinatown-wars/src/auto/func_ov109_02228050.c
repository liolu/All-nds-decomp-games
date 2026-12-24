/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov109_0222ed28;
extern M2C_UNK data_ov109_0222ed30;
extern M2C_UNK data_ov109_0222ed38;
extern M2C_UNK data_ov109_0222ed40;

void func_ov109_02228050(void *arg0) {

    if (M2C_FIELD(arg0, u8 *, 0x30) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x24) < 6) {
            M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) + 1);
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov109_0222ed40));
            return;
        }
        M2C_FIELD(arg0, u8 *, 0x30)  = 1U;
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) - 1);
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov109_0222ed38));
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x24) > 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) - 1);
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov109_0222ed30));
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x30)  = 0U;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) + 1);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov109_0222ed28));
}
