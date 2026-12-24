/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02007368();
void func_020025f0();
extern s32 data_020cb184;
extern s32 data_020d61a4;
extern s32 data_020d61b0;
extern s32 data_020d61b4;
extern s32 data_020d61b8;

s32 func_02004888(void) {
    if (data_020cb184 != -1) {
        func_02007368(data_020cb184, -1);
    }
    func_020025f0(data_020d61b0);
    data_020d61b8 = 0;
    data_020d61b4 = 0;
    data_020d61a4 = 0;
    data_020d61b0 = 0;
    return (s32) &data_020d61b0;
}
