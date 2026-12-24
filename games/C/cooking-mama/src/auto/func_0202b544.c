/* compiler: 1.2/sp4 */
#include "m2c.h"

void func_0207712c();
void func_02077104();
void func_0202b544(void *arg0) {
    s32 temp_r1;
    void *new_var2;
    s32 var_r0;
    void **new_var;
    var_r0  = 0xF;
    temp_r1 = (*((u16 *) (((s8 *) arg0) + 4))) & 2;
    if (temp_r1 != 0) {
        var_r0 = 0xF;
        var_r0 = var_r0 | 0x40;
    }
    func_0207712c(var_r0, temp_r1);
    *((u16 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x24)))) + 0x1A)) = (u16) (*((u16 *) (((s8 *) arg0) + 0x1C)));
    *((s16 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x24)))) + 0))    = (s16) (*((s16 *) (((s8 *) arg0) + 6)));
    *((s16 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x24)))) + 2))    = (s16) (*((s16 *) (((s8 *) arg0) + 8)));
    new_var                                                            = (void **) (((s8 *) arg0) + 0x24);
    *((u16 *) (((s8 *) (*new_var)) + 4))                               = (u16) (*((u16 *) (((s8 *) arg0) + 0x14)));
    *((u16 *) (((s8 *) (*new_var)) + 6))                               = (u16) (*((u16 *) (((s8 *) arg0) + 0x16)));
    var_r0                                                             = 0xA;
    *((s16 *) (((s8 *) (*new_var)) + 8))                               = 0;
    *((s8 *) (((s8 *) (*new_var)) + var_r0))                           = (s8) (0x3F - (*((s16 *) (var_r0 + ((s8 *) arg0)))));
    *((s8 *) (((s8 *) (*new_var)) + 0xB))                              = (s8) (*((u16 *) (((s8 *) arg0) + 0x1A)));
    new_var2                                                           = *new_var;
    *((s32 *) 0x04000444)                                              = 0;
    func_02077104((s32) new_var2, 67109956);
    *((s32 *) 0x04000448) = 1;
}
