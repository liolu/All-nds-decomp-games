/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { u8 p[0x84]; s32 unk84; } A;
void func_0206bc3c(void *, s32, s32);
void func_02031464(void *, s32);
void func_02031a64(void *);
void func_01ffebc8(void);
void func_0206bd54(void *, s32);
void func_02055400(void *, s32, s32, s32);
void func_02055250(void *);
void func_020529d0(s32, s32, s32, s32, s32, s32);
void func_01ffebd8(s32);
void **func_020565f4(void *);
extern M2C_UNK data_02093ac0;
extern M2C_UNK data_02093cd4;
extern u8 *data_021c1500;
extern M2C_UNK data_021c1518;
extern M2C_UNK data_021c163c;

static inline s32 IsDone(void) {
    if (*(s32 *) (data_021c1500 + 0x3108) == 2) {
        return 1;
    }
    return 0;
}

s32 func_0204314c(A *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void **temp_r0;

    func_0206bc3c(&data_021c163c, 6, 1);
    func_02031464(&data_02093ac0, 0);
    func_02031a64(&data_02093cd4);
    func_01ffebc8();
    func_0206bd54(&data_021c163c, 1);
    temp_r0 = func_020565f4(&data_021c1518);
    M2C_FIELD(*temp_r0, void (**)(void **, s32), 0x29C)(temp_r0, 0);
    func_01ffebc8();
    func_02055400(&data_021c1518, arg1, arg2, arg3);
    func_02055250(&data_021c1518);
    func_020529d0((s32) data_021c1500, arg3, arg4 << 0xC, arg5 << 0xC, 0, 1);
    if (arg0->unk84 != 0) {
        while (!IsDone()) {
            func_01ffebd8(arg0->unk84);
        }
    }
    return 0;
}
