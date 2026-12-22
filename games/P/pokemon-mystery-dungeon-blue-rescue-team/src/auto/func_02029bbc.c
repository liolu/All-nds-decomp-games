/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s16 data_02132d88;
extern s16 data_02132d8c;
extern s16 data_02132d90;

void func_02029bbc(void) {
    if ((s32) data_02132d88 > 0) {
        data_02132d88 -= 1;
    }
    if ((s32) data_02132d8c > 0) {
        data_02132d8c -= 1;
    }
    if ((s32) data_02132d90 > 0) {
        data_02132d90 -= 1;
    }
}
