/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov005_021ac620();                            /* extern */
extern s32 data_ov005_021df9cc;

void func_ov005_021ac674(s32 arg0) {
    if (data_ov005_021df9cc != 0) {
        return;
    }
    data_ov005_021df9cc = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov005_021ac620();
}
