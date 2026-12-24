/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov010_02221c64();
void func_020ad8fc();
void func_020b4680();
void func_020a8384();
void func_020b4640();
void func_020af480();
extern M2C_UNK data_021ebfe1;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov010_02224438;

void func_ov010_02221b8c(void *arg0) {
    s32 temp_r0;
    s32 temp_r1_2;
    s32 temp_r1_3;
    u32 temp_r1;

    M2C_FIELD(arg0, s8 *, 0xC5) = 1;
    func_ov010_02221c64(arg0);
    temp_r1                      = M2C_FIELD(arg0, u32 *, 0x70);
    temp_r1_2                    = (s32) (temp_r1 + (temp_r1 >> 0x1F)) >> 1;
    M2C_FIELD(arg0, u32 *, 0x70) = (u32) temp_r1_2;
    func_020ad8fc(&data_021ec67c, temp_r1_2);
    func_020b4680(&data_021ebfe1, (s32) M2C_FIELD(arg0, u32 *, 0x70));
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x74);
    if (temp_r1_3 == 0) {
        func_020a8384(&data_021ec7a8, 0x4CE, arg0 + 0x70, 0, 0, 0, 0, 0, 0x5A, 1, 1, 1, 1);
    } else {
        temp_r0                      = (s32) (temp_r1_3 + ((u32) (temp_r1_3 >> 1) >> 0x1E)) >> 2;
        M2C_FIELD(arg0, s32 *, 0x74) = temp_r0;
        if (temp_r0 < 5) {
            M2C_FIELD(arg0, s32 *, 0x74) = 5;
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x74) > 0x14) {
            M2C_FIELD(arg0, s32 *, 0x74) = 0x14;
        }
        func_020ad8fc(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x74));
        func_020b4680(&data_021ebfe1, M2C_FIELD(arg0, s32 *, 0x74));
        func_020b4640(&data_021ebfe1, M2C_FIELD(arg0, s32 *, 0x74));
        func_020a8384(&data_021ec7a8, 0x4D4, arg0 + 0x70, arg0 + 0x74, 0, 0, 0, 0, 0x5A, 1, 1, 1, 1);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov010_02224438));
}
