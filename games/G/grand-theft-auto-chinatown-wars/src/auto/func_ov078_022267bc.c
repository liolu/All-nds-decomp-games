/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
void func_ov078_02225944();
extern M2C_UNK data_ov078_02231118;

void func_ov078_022267bc(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x28) > 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov078_02231118));
        return;
    }
    func_ov078_02225944((s32) arg0);
}
