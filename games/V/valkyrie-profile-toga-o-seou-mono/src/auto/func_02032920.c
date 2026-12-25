/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02032970();
extern s32 data_020b385c;

void func_02032920(s32 *arg0) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r2;

    temp_r2       = data_020b385c;
    temp_r0       = temp_r2 + 1;
    sp0           = 0;
    data_020b385c = temp_r0;
    if (temp_r0 != 1) {
        return;
    }
    func_02032970(&sp0, &data_020b385c, temp_r2, 0);
    if (sp0 != 0) {
        *arg0 = sp0;
    }
}
