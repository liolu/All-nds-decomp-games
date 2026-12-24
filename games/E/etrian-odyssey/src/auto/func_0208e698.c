#include "m2c.h"

M2C_UNK func_0201a3b8();                            /* extern */
M2C_UNK func_0201b67c();                            /* extern */
M2C_UNK func_0201bf90();                            /* extern */
M2C_UNK func_0201db3c(s32);                         /* extern */
M2C_UNK func_0204c1a4(s32);                         /* extern */
M2C_UNK func_020527d4(M2C_UNK);                     /* extern */
M2C_UNK func_02059958(void *);                      /* extern */
M2C_UNK func_0208ae68();                            /* extern */
M2C_UNK func_0208b3a8(M2C_UNK);                     /* extern */
M2C_UNK func_020a7c88();                            /* extern */
extern M2C_UNK data_020f2b6c;

void func_0208e698(s32 arg0) {
    if (M2C_FIELD(&data_020f2b6c, void **, 4) == NULL) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(&data_020f2b6c, void **, 4), s32 *, 0) == 2) {
        func_0208ae68();
        func_0201bf90();
        func_0208b3a8(1);
        func_0208b3a8(2);
        func_0208b3a8(3);
        func_0208b3a8(4);
        func_0208b3a8(5);
        func_0201b67c();
        func_0201a3b8();
        func_020a7c88();
        if (arg0 == 1) {
            func_020527d4(0);
        }
    }
    if (M2C_FIELD(M2C_FIELD(&data_020f2b6c, void **, 4), s32 *, 0) == 1) {
        func_0201db3c(M2C_FIELD(M2C_FIELD(&data_020f2b6c, void **, 4), s32 *, 0x24));
        func_0204c1a4(M2C_FIELD(M2C_FIELD(&data_020f2b6c, void **, 4), s32 *, 0x28));
        func_0204c1a4(M2C_FIELD(M2C_FIELD(&data_020f2b6c, void **, 4), s32 *, 0x2C));
        func_0204c1a4(M2C_FIELD(M2C_FIELD(&data_020f2b6c, void **, 4), s32 *, 0x30));
        func_0204c1a4(M2C_FIELD(M2C_FIELD(&data_020f2b6c, void **, 4), s32 *, 0x34));
        func_020a7c88();
    }
    func_02059958(M2C_FIELD(&data_020f2b6c, void **, 4));
    M2C_FIELD(&data_020f2b6c, void **, 4) = NULL;
}
