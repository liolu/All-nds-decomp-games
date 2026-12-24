/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020011dc(M2C_UNK);                         /* extern */
s32 func_020011f8(M2C_UNK);                         /* extern */
s32 func_02001214(M2C_UNK);                         /* extern */
s32 func_02001230(M2C_UNK);                         /* extern */
M2C_UNK func_0200f684(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0203f4b4();                            /* extern */
s32 func_0204a308();                                /* extern */
M2C_UNK func_0204a318();                            /* extern */
M2C_UNK func_0204a32c();                            /* extern */
M2C_UNK func_0204a588();                            /* extern */
M2C_UNK func_0204a8ac();                            /* extern */
M2C_UNK func_0204ab5c();                            /* extern */
M2C_UNK func_0204ae18();                            /* extern */
M2C_UNK func_0204af44();                            /* extern */
M2C_UNK func_0204af78();                            /* extern */
M2C_UNK func_0204afac();                            /* extern */
M2C_UNK func_0204afe0();                            /* extern */
s32 func_0204b014();                                /* extern */
s32 func_0204b044();                                /* extern */
s32 func_0204b074();                                /* extern */
s32 func_0204b0a4();                                /* extern */
s32 func_0204b0d4();                                /* extern */
s32 func_0204b104();                                /* extern */
s32 func_0204b134();                                /* extern */
s32 func_0204b164();                                /* extern */
s32 func_0204b66c();                                /* extern */
s32 func_0204b69c();                                /* extern */

s32 func_02046af8(void) {
    if ((func_0204b164() != 0) || (func_02001230(0x40) != 0)) {
        func_0204afe0();
        func_0204ae18();
    }
    if ((func_0204b104() != 0) || (func_020011f8(0x40) != 0)) {
        func_0204afe0();
    }
    if ((func_0204b044() != 0) || (func_020011dc(0x40) != 0)) {
        func_0204afe0();
        func_0204a8ac();
    }
    if ((func_0204b0a4() != 0) || (func_02001214(0x40) != 0)) {
        func_0204af78();
        func_0204a32c();
    }
    if ((func_0204b134() != 0) || (func_02001230(0x80) != 0)) {
        func_0204afac();
        func_0204ab5c();
    }
    if ((func_0204b0d4() != 0) || (func_020011f8(0x80) != 0)) {
        func_0204afac();
    }
    if ((func_0204b014() != 0) || (func_020011dc(0x80) != 0)) {
        func_0204afac();
        func_0204a588();
    }
    if ((func_0204b074() != 0) || (func_02001214(0x80) != 0)) {
        func_0204af44();
        func_0204a318();
    }
    if (((func_02001230(1) != 0) || (func_02001230(8) != 0) || (func_0204b66c() != 0)) && (func_0204a308() == 0)) {
        if (func_0204b69c() != 0) {
            func_0200f684(0, 2);
            return 0;
        }
        func_0200f684(0, 4);
        goto block_31;
    }
block_31:
    if (func_02001230(2) != 0) {
        func_0200f684(0, 4);
        func_0203f4b4();
        return 0;
    }
    if ((func_0204b104() == 0) && (func_0204b0d4() == 0) && (func_020011f8(0x40) == 0) && (func_020011f8(0x80) == 0)) {
        func_0204af78();
        func_0204a32c();
    }
    return 1;
}
