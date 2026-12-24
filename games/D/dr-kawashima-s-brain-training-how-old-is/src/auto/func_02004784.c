/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02007368();
void func_02002500();
extern s32 data_020cb184;
extern s32 data_020d61a8;
extern s32 data_020d61ac;

s32 func_02004784(void) {
    if (data_020cb184 != -1) {
        func_02007368(data_020cb184, -1);
    }
    func_02002500(data_020d61ac);
    data_020d61ac = 0;
    data_020d61a8 = 0;
    return (s32) &data_020d61a8;
}
