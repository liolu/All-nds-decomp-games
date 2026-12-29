/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    void *unk_04;
    s32 *unk_08;
} Obj;

s32 func_020ed6b0(void);
s32 func_020ecf34(s32);
s32 *func_020ecf04(s32);
void func_020ed6b8(s32);

void func_020ed798(s32 arg0, Obj *arg1) {
    s32 *temp_r0;

    if (func_020ed6b0() <= 0 && func_020ecf34(arg0 + 0x4E254) != 0) {
        temp_r0      = func_020ecf04(arg0 + 0x4E254);
        arg1->unk_00 = (s32) *temp_r0;
        arg1->unk_04 = (void *) ((u8 *) temp_r0 + 4);
        arg1->unk_08 = (s32 *) ((u8 *) temp_r0 + 0x204);
        func_020ed6b8(arg0);
        return;
    }
    arg1->unk_00 = -1;
    arg1->unk_04 = NULL;
    arg1->unk_08 = NULL;
}
