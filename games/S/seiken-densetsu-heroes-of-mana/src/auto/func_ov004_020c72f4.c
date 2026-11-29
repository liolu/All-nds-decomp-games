#include "m2c.h"

typedef struct D {
    u8 pad[0x650];
    s32 n;
    s32 *items;
    s32 rounds;
    u8 flag;
} D;

s32 func_ov004_020b5d6c(void);
void func_ov004_020b5ec0(s32, s32);
s32 func_ov004_020b8054(void);
void func_ov004_020b8148(s32, s32);
void func_ov004_020b8194(s32, s32, s32);
void func_ov004_020b81e8(s32, s32);
void func_ov004_020b8230(s32);
void func_ov004_020b8244(s32);
void func_ov004_020b853c(s32, s32, s32, s32, s32, s32, s32);
void func_ov004_020b8708(s32);
s32 func_ov004_020bdd44(s32);
void func_ov004_020bde78(s32);
s32 func_ov004_020be394(s32);
void func_ov004_020be438(s32, s32);
s32 func_ov004_020c6b0c(void);
void func_ov004_020c70f0(s32);
extern D data_ov004_020cabf0;

void func_ov004_020c72f4(s32 arg0) {
    s32 obj;
    s32 t;
    s32 v;
    s32 i;
    s32 k;
    s32 j;

    if (data_ov004_020cabf0.n <= 0) {
        return;
    }
    t = func_ov004_020b5d6c();
    if (arg0 != 0) {
        v = 1;
    } else {
        v = 0;
    }
    func_ov004_020b5ec0(t, v);
    if (arg0 != 0) {
        obj = func_ov004_020b8054();
        func_ov004_020b81e8(obj, 1);
        func_ov004_020b8148(obj, 1);
        func_ov004_020b8194(obj, 1, 0);
        func_ov004_020b8708(obj);
        func_ov004_020b8230(obj);
        func_ov004_020b853c(obj, 0x2000, 0x2000, 0x2000, 0x2000, 0x2000, 0x2000);
        for (k = 0; k < data_ov004_020cabf0.n; k++) {
            func_ov004_020be438(data_ov004_020cabf0.items[k], obj);
        }
        func_ov004_020b8244(obj);
    }
    for (i = 0; i < data_ov004_020cabf0.rounds; i++) {
        for (j = 0; j < data_ov004_020cabf0.n; j++) {
            if (func_ov004_020be394(data_ov004_020cabf0.items[j]) != 0) {
                if (data_ov004_020cabf0.flag == 0) {
                    func_ov004_020bdd44(data_ov004_020cabf0.items[j]);
                    if (func_ov004_020c6b0c() == 0) {
                        func_ov004_020c70f0(data_ov004_020cabf0.items[j]);
                        j -= 1;
                    }
                }
            } else {
                func_ov004_020bde78(data_ov004_020cabf0.items[j]);
            }
        }
    }
    data_ov004_020cabf0.rounds = 0;
}
