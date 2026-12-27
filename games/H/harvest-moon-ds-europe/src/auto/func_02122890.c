#include "m2c.h"

M2C_UNK func_020bf294(s32);                         /* extern */
M2C_UNK func_02123478();                            /* extern */

s32 *func_02122890(s32 *arg0) {
    func_02123478();
    func_020bf294(*arg0);
    return arg0;
}
