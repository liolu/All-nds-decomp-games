#include "m2c.h"

void func_02026ccc(s32 a, s32 b);
extern s32 data_0206b974[];
extern s32 data_0206b944[];
extern s32 data_0206b910[];
extern s32 data_0206b964[];
extern s32 data_0206b908[];
extern s32 data_0206b91c[];

typedef struct {
    u8 pad[0x5C];
    u16 a : 3;
    u16 b : 3;
    u16 c : 2;
    u16 d : 2;
    u16 e : 1;
    u16 f : 2;
} S;
extern S data_0206e6b4;

void func_02026ae0(void) {
    u16 i;

    i = 0;
    do {
        func_02026ccc(0, data_0206b974[i]);
        i += 1;
    } while (i < 5);
    i = 0;
    do {
        func_02026ccc(0, data_0206b944[i]);
        i += 1;
    } while (i < 4);
    i = 0;
    do {
        func_02026ccc(0, data_0206b910[i]);
        i += 1;
    } while (i < 3);
    i = 0;
    do {
        func_02026ccc(0, data_0206b964[i]);
        i += 1;
    } while (i < 4);
    i = 0;
    do {
        func_02026ccc(0, data_0206b908[i]);
        i += 1;
    } while (i < 2);
    i = 0;
    do {
        func_02026ccc(0, data_0206b91c[i]);
        i += 1;
    } while (i < 3);
    func_02026ccc(data_0206b974[data_0206e6b4.a], 0);
    func_02026ccc(data_0206b944[data_0206e6b4.b], 0);
    func_02026ccc(data_0206b910[data_0206e6b4.c], 0);
    func_02026ccc(data_0206b964[data_0206e6b4.d], 0);
    func_02026ccc(data_0206b908[data_0206e6b4.e], 0);
    func_02026ccc(data_0206b91c[data_0206e6b4.f], 0);
}
