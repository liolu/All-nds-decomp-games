/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNS_G3dGeBufferOP_N from blue-dragon-awakened-shadow/src/donor/NNS_G3dGeBufferOP_N.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef volatile u32 vu32;
typedef struct NNSG3dGeBuffer {
    u32 idx;
    u32 data[0xc0];
} NNSG3dGeBuffer;
typedef struct UnkGeState {
    NNSG3dGeBuffer *buf;
    volatile u32 busy;
    u32 useDmaAsync;
} UnkGeState;
extern void func_0200f2bc(const void *src, volatile void *dest, u32 size);
extern void func_0200f340(const void *src, void *dest, u32 size);
extern void func_0201dc24(void);
extern void func_0201dc80(void);
extern void func_0201dc98(u32 op, const void *args, u32 num);
extern UnkGeState data_020ab0ac;
extern UnkGeState data_020ab0ac;
extern void func_0201dc24(void);
extern void func_0201dc80(void);
void func_0201dc98(u32 op, const void *args, u32 num) {
    if (data_020ab0ac.buf) {
        if (data_020ab0ac.busy) {
            u32 idx = data_020ab0ac.buf->idx;
            if (idx + 1 + num <= 0xc0) {
                data_020ab0ac.buf->idx       = idx + 1;
                data_020ab0ac.buf->data[idx] = op;
                if (num) {
                    func_0200f340(args, &data_020ab0ac.buf->data[data_020ab0ac.buf->idx], num * 4);
                    data_020ab0ac.buf->idx += num;
                }
                return;
            }
        }
        if (data_020ab0ac.buf->idx) {
            func_0201dc24();
        } else if (data_020ab0ac.busy) {
            func_0201dc80();
        }
    } else if (data_020ab0ac.busy) {
        func_0201dc80();
    }
    (*(vu32 *) 0x04000400) = op;
    func_0200f2bc(args, &(*(vu32 *) 0x04000400), num * 4);
}
