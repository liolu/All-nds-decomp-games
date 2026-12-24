/* compiler: 1.2/sp3 */
#include "m2c.h"

s8 func_0202cc40();                          /* extern */
M2C_UNK func_0202cfdc();                     /* extern */
s32 func_0202d05c();                                /* extern */
M2C_UNK func_0202d290();                     /* extern */
void **func_0202d294();                             /* extern */
M2C_UNK func_0202d298();                     /* extern */
s32 func_0202d3b4();                /* extern */
M2C_UNK func_0202d518();                     /* extern */
void **func_0202d530();                             /* extern */
M2C_UNK func_0202d674();                     /* extern */
s32 func_0202d76c();                /* extern */
M2C_UNK func_0202d864();                     /* extern */
void **func_0202d87c();                             /* extern */
M2C_UNK func_02051660();                     /* extern */
void **func_020516c0();             /* extern */
extern void **data_020da760;
extern void **data_020da764;
extern void **data_020da770;

void func_0202bb4c(M2C_UNK arg0) {
    void **temp_r5;
    void **temp_r5_2;
    void **temp_r5_3;
    void **var_r0;
    void **var_r0_2;
    void **var_r0_3;

    temp_r5 = data_020da770;
    if ((temp_r5 != NULL) && (temp_r5 != NULL)) {
        func_0202d290(temp_r5);
        func_02051660(temp_r5);
    }
    var_r0 = func_020516c0(0x600, -4);
    if (var_r0 != NULL) {
        var_r0 = func_0202d294();
    }
    data_020da770 = var_r0;
    if (func_0202d05c() != 0) {
        func_0202cfdc(data_020da770);
    }
    temp_r5_2 = data_020da764;
    if ((temp_r5_2 != NULL) && (temp_r5_2 != NULL)) {
        func_0202d864(temp_r5_2);
        func_02051660(temp_r5_2);
    }
    var_r0_2 = func_020516c0(4, -4);
    if (var_r0_2 != NULL) {
        var_r0_2 = func_0202d87c();
    }
    data_020da764 = var_r0_2;
    if (func_0202d76c(var_r0_2, arg0) != 0) {
        func_0202d674(data_020da764);
        M2C_FIELD(*data_020da764, s8 *, 2) = func_0202cc40(data_020da770);
    }
    temp_r5_3 = data_020da760;
    if ((temp_r5_3 != NULL) && (temp_r5_3 != NULL)) {
        func_0202d518(temp_r5_3);
        func_02051660(temp_r5_3);
    }
    var_r0_3 = func_020516c0(4, -4);
    if (var_r0_3 != NULL) {
        var_r0_3 = func_0202d530();
    }
    data_020da760 = var_r0_3;
    if (func_0202d3b4(var_r0_3, arg0) == 0) {
        return;
    }
    func_0202d298(data_020da760);
}
