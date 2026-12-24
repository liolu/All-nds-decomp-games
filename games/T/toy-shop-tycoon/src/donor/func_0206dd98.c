/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNS_G3dGeBufferOP_N from blue-dragon-awakened-shadow/src/donor/NNS_G3dGeBufferOP_N.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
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
extern void func_020076e8(const void *src, volatile void *dest, u32 size);
extern void func_0200776c(const void *src, void *dest, u32 size);
extern void func_0206dc64(void);
extern void func_0206dcc0(void);
extern void func_0206dd98(u32 op, const void *args, u32 num);
extern UnkGeState data_0208f1e0;
extern UnkGeState data_0208f1e0;
extern void func_0206dc64(void);
extern void func_0206dcc0(void);
void func_0206dd98(u32 op, const void *args, u32 num) {
    if (data_0208f1e0.buf) {
        if (data_0208f1e0.busy) {
            u32 idx = data_0208f1e0.buf->idx;
            if (idx + 1 + num <= 0xc0) {
                data_0208f1e0.buf->idx       = idx + 1;
                data_0208f1e0.buf->data[idx] = op;
                if (num) {
                    func_0200776c(args, &data_0208f1e0.buf->data[data_0208f1e0.buf->idx], num * 4);
                    data_0208f1e0.buf->idx += num;
                }
                return;
            }
        }
        if (data_0208f1e0.buf->idx) {
            func_0206dc64();
        } else if (data_0208f1e0.busy) {
            func_0206dcc0();
        }
    } else if (data_0208f1e0.busy) {
        func_0206dcc0();
    }
    (*(vu32 *) 0x04000400) = op;
    func_020076e8(args, &(*(vu32 *) 0x04000400), num * 4);
}
