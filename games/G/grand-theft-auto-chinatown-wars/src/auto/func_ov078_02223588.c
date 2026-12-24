/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov078_02231918;
extern M2C_UNK data_ov078_02231920;

void func_ov078_02223588(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x4D) != 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov078_02231920));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov078_02231918));
}
