/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
typedef struct {
    s32 a;
    s32 b;
    s32 c;
} TRIPLE12;
M2C_UNK func_0205aa38();       /* extern */

void func_0205adb8(void *arg0) {
    void *temp_r1;
    void *temp_r1_2;

    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    temp_r1                      = M2C_FIELD(arg0, void **, 0x118);
    func_0205aa38(arg0, *(TRIPLE12 *) ((s8 *) (temp_r1) + 0xCC));
}
