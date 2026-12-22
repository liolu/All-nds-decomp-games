/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02045540();                         /* extern */
extern s32 data_02162458;
extern s32 data_02162460;
extern s32 data_02162464;
extern s32 data_0216246c;

void func_02045578(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    switch (arg3) {                                 /* irregular */
        case 0:
            data_02162464 = arg0;
            data_02162460 = arg2;
            break;
        case 1:
            data_02162458 = arg0;
            data_0216246c = arg2;
            break;
        case 2:
            data_02162464 = arg0;
            data_02162460 = arg2;
            data_02162458 = arg0;
            data_0216246c = arg2;
            break;
    }
    if (arg1 != 0) {
        return;
    }
    func_02045540(arg3);
}
