/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {
typedef struct {
    s32 threads[1];
    s32 heap;
} Work;

void func_0202c0d8(void);
void func_02032920(void *a);
void func_0202ee80(void *a);
s32 func_0202c358(void *a, s32 b);
void func_0202ce80(s32 a, void *b);
s32 func_0203297c(s32 a, s32 *err);
void func_0202c450(s32 a);
s32 func_02032b38(s32 item, void *func, s32 b, void *c);
void func_020375ac(void);
s32 func_0203756c(void);

extern s32 data_020b3868;
namespace Threads {
    extern "C" s32 data_020b3900[];
}
extern Work data_020b3900;
extern s32 data_020b3908[];
extern s32 data_020b3914;
extern s32 data_02099128;
extern s32 data_02099150;

void func_02036148(s32 *result) {
    s32 err;
    s32 i;

    *result = 0;
    func_0202c0d8();
    func_02032920(&data_020b3868);
    func_0202ee80(&data_020b3868);
    data_020b3900.heap = func_0202c358(&data_020b3914, 0x1000);
    if (data_020b3900.heap == 0) {
        func_0202ce80(0, &data_02099128);
        *result = -1;
        return;
    }
    for (i = 0; i < 1; i++) {
        data_020b3908[i] = func_0203297c(data_020b3900.heap, &err);
        if (data_020b3908[i] == 0 || err != 0) {
            func_0202ce80(0, &data_02099150);
            func_0202c450(data_020b3900.heap);
            data_020b3900.heap = 0;
            *result            = -1;
            return;
        }
        Threads::data_020b3900[i] = func_02032b38(data_020b3908[i], (void *) func_0203756c, 0, &data_020b3868);
    }
    func_020375ac();
}
}
