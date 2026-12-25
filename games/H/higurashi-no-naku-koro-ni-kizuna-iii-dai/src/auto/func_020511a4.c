#include "m2c.h"

void func_020517f4();
void func_02052018();
void func_02052e28();
typedef struct {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
} S;
extern S data_0210ee08;
extern s32 data_0210ee00[]; /* data_0210ee08 = one past this array */

void func_020511a4(s32 *arg0) {
    *arg0 = 0;
    if (--data_0210ee08.unk_4 == 0) {
        func_020517f4(&data_0210ee00[2]);
        func_02052018(&data_0210ee00[2]);
        func_02052e28(&data_0210ee00[2]);
        data_0210ee08.unk_8 = 0;
    }
}
