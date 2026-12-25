/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0200580c(void *obj);
void func_02005890(void *obj);
void func_020052d8(s32 arg);
void func_02029154();
void func_0202afb8(void *a, void *b);
void func_020293ac(void *obj, s32 arg);
s32 func_0202add4(void *a);
void func_0202ae20(void *a, void *b);
s32 func_0202afd0(void *a, void *b);
s32 func_0202ba74(void *a, void *b);
void func_020295fc(void *obj, s32 v);
extern u8 data_020bd72c[];
extern u8 data_020bd704[];
extern u8 data_020bd6e8[];

void func_0206734c(void) {
    for (;;) {
        if (M2C_FIELD(data_020bd6e8, u8 *, 1) == 0) {
            func_0200580c(data_020bd72c);
            if (M2C_FIELD(data_020bd6e8, s32 *, 0x2C) != 0) {
                func_0202afb8(M2C_FIELD(data_020bd6e8, void **, 0x2C), M2C_FIELD(data_020bd6e8, void **, 0xC));
                M2C_FIELD(data_020bd6e8, s32 *, 0x2C) = 0;
            } else if (M2C_FIELD(data_020bd6e8, u8 *, 2) != 0) {
                func_020293ac(data_020bd704, 0);
                if (M2C_FIELD(data_020bd6e8, u8 *, 3) == 0) {
                    M2C_FIELD(data_020bd6e8, s32 *, 0x14) = func_0202add4(M2C_FIELD(data_020bd6e8, void **, 0xC));
                    M2C_FIELD(data_020bd6e8, u8 *, 3)     = 1;
                } else {
                    func_0202ae20(M2C_FIELD(data_020bd6e8, void **, 0xC), M2C_FIELD(data_020bd6e8, void **, 0x14));
                }
                if (func_0202afd0(M2C_FIELD(data_020bd6e8, void **, 0x24), M2C_FIELD(data_020bd6e8, void **, 0xC)) != 0) {
                    M2C_FIELD(data_020bd6e8, s32 *, 0x34) = func_0202add4(M2C_FIELD(data_020bd6e8, void **, 0xC));
                    if (func_0202ba74(data_020bd704, M2C_FIELD(data_020bd6e8, void **, 0x24)) != 0) {
                        func_020295fc(data_020bd704, M2C_FIELD(data_020bd6e8, s32 *, 0x10));
                    }
                }
                M2C_FIELD(data_020bd6e8, u8 *, 2) = 0;
            }
            func_02029154();
            func_02005890(data_020bd72c);
        }
        func_020052d8(0);
    }
}
