/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200811c(); /* extern */
s32 func_020081e8(); /* extern */
s32 func_020082a8(); /* extern */
s32 func_02008374(); /* extern */
s32 func_02008434(); /* extern */
s32 func_02008508(); /* extern */
s32 func_020085ac(); /* extern */
s32 func_02008668(); /* extern */
M2C_UNK func_02008b40(); /* extern */
M2C_UNK func_02008bd0(); /* extern */
M2C_UNK func_02008c60(); /* extern */
M2C_UNK func_02008cf0(); /* extern */
s32 func_020091d4();                        /* extern */

s32 func_0200870c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, u16 arg9) {
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 var_r4;
    s32 var_r5;

    sp1C   = arg1;
    sp20   = arg2;
    sp24   = arg3;
    var_r5 = -1;
    sp28   = 2;
    if (arg9 & 0x400) {
        if (func_020091d4(1, arg8) != 0) {
            sp28 = 0;
        }
    } else if ((arg9 & 0x800) && (func_020091d4(0, arg8) != 0)) {
        sp28 = 1;
    }
    if (arg9 & 0x40) {
        var_r5 = 0;
    } else if (arg9 & 0x80) {
        var_r5 = 1;
    } else if (arg9 & 0x100) {
        var_r5 = 2;
    } else if (arg9 & 0x200) {
        var_r5 = 3;
    }
    if (arg9 & 1) {
        if (arg9 & 6) {
            if (arg9 & 0x10) {
                func_02008b40(arg0 + arg6, sp1C, sp20, sp24, arg8, 1);
            } else if (arg9 & 8) {
                func_02008b40(arg0 + arg6, sp1C, sp20, sp24, arg8, 0);
            }
            if (arg9 & 0x20) {
                var_r4 = func_0200811c(arg0, sp1C, sp20, sp24, arg4, arg5, arg6, var_r5, arg7, 0, arg8);
            } else {
                var_r4 = func_020081e8(arg0, sp1C, sp20, sp24, arg4, arg5, arg6, var_r5, arg7, 0, arg8);
            }
        } else {
            if (arg9 & 0x10) {
                func_02008c60(arg0, sp1C, sp20, sp24, arg8, 1);
            } else if (arg9 & 8) {
                func_02008c60(arg0, sp1C, sp20, sp24, arg8, 0);
            }
            if (arg9 & 0x20) {
                var_r4 = func_02008434(arg0, sp1C, sp20, sp24, arg4, arg5, var_r5, arg7, arg8);
            } else {
                var_r4 = func_02008508(arg0, sp1C, sp20, sp24, arg4, arg5, var_r5, arg7, arg8);
            }
        }
    } else if (arg9 & 6) {
        if (arg9 & 0x10) {
            func_02008bd0(arg0 + arg6, sp1C, sp20, sp24, arg8, 1);
        } else if (arg9 & 8) {
            func_02008bd0(arg0 + arg6, sp1C, sp20, sp24, arg8, 0);
        }
        if (arg9 & 0x20) {
            var_r4 = func_020082a8(arg0, sp1C, sp20, sp24, arg4, arg5, arg6, var_r5, arg7, 0, arg8);
        } else {
            var_r4 = func_02008374(arg0, sp1C, sp20, sp24, arg4, arg5, arg6, var_r5, arg7, 0, arg8);
        }
    } else {
        if (arg9 & 0x10) {
            func_02008cf0(arg0, sp1C, sp20, sp24, arg8, 1);
        } else if (arg9 & 8) {
            func_02008cf0(arg0, sp1C, sp20, sp24, arg8, 0);
        }
        if (arg9 & 0x20) {
            var_r4 = func_020085ac(arg0, sp1C, sp20, sp24, arg4, arg5, var_r5, arg7, arg8);
        } else {
            var_r4 = func_02008668(arg0, sp1C, sp20, sp24, arg4, arg5, var_r5, arg7, arg8);
        }
    }
    if (sp28 != 2) {
        func_020091d4(sp28, arg8);
    }
    return var_r4;
}
