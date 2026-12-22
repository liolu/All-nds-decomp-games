/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bc52c();                /* extern */
M2C_UNK func_020bc540();                /* extern */
s32 func_020bc554();                         /* extern */
s32 func_020bc640();                         /* extern */
extern s32 data_0213ca48;

void func_020bc818(void) {
    if (data_0213ca48 != 0) {
        return;
    }
    data_0213ca48 = 1;
    func_020bc540(0, func_020bc640(0));
    func_020bc52c(0, func_020bc554(0));
    func_020bc52c(2, 0);
    func_020bc540(2, 0);
    func_020bc540(3, func_020bc640(3));
    func_020bc52c(3, func_020bc554(3));
    func_020bc540(4, func_020bc640(4));
    func_020bc52c(4, func_020bc554(4));
    func_020bc540(5, func_020bc640(5));
    func_020bc52c(5, func_020bc554(5));
    func_020bc540(6, func_020bc640(6));
    func_020bc52c(6, func_020bc554(6));
}
