/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_020977bc;
extern M2C_UNK data_020977e8;
void func_0202ce80(s32 arg0, void *arg1);
void func_02030474(void *self, s32 err);
void func_0202fe0c(void *self, s32 arg1, s32 arg2, s64 arg3, s64 start, s32 arg6, s64 end);

void func_0202fd60(void *self, s32 arg1, s32 arg2, s64 arg3, s64 start, s32 arg6, s64 end) {
    if (start < 0) {
        func_0202ce80(0, &data_020977bc);
        func_02030474(self, -2);
        return;
    }
    if (end < start) {
        func_0202ce80(0, &data_020977e8);
        func_02030474(self, -2);
        return;
    }
    func_0202fe0c(self, arg1, arg2, arg3, start, arg6, end);
}
