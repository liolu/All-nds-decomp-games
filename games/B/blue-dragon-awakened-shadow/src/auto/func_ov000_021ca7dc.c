/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov000_021c8784(M2C_UNK, M2C_UNK);

extern s32 data_ov000_021f6240;

void func_ov000_021ca7dc(s32 arg0) {
    if (data_ov000_021f6240 == 0) {
        return;
    }
    func_ov000_021c8784(data_ov000_021f6240, arg0);
}
