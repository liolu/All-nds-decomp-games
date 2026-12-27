#include "m2c.h"
void func_0200584c(s8 *);
void func_02008e0c(s8 *);
void func_02011f30(s8 *);
void func_020b1df8(s32);
void func_0213b86c(s8 *, s32, s32, void (*)(void));
void func_02012550(void);
extern s32 data_021698fc;
typedef struct {
    void **vt;
} V;
s8 *func_0206e948(s8 *self) {
    s8 *o;
    *(s32 **) (self + 0x2D90) = &data_021698fc;
    o                         = self + 0xD90;
    if (((s32(*)(s8 *))(*(void ***) (o + 0x2000))[9])(o + 0x2000) == 0) {
        func_020b1df8(*(s32 *) (self + 0x2D98));
        *(s32 *) (self + 0x2D94) = 0;
    }
    func_02008e0c(self + 0x2D84);
    func_0200584c(self + 0x2D78);
    func_02008e0c(self + 0x27C4);
    func_0200584c(self + 0x27B8);
    func_0213b86c(self + 0x25DC, 0x11, 0x1C, func_02012550);
    func_02011f30(self);
    return self;
}
