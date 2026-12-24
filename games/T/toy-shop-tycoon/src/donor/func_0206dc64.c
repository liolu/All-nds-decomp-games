/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNS_G3dGeFlushBuffer from blue-dragon-awakened-shadow/src/donor/NNS_G3dGeFlushBuffer.c (same code in another game of this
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
extern void func_0206dc64(void);
extern void func_0206dcc0(void);
extern UnkGeState data_0208f1e0;
extern UnkGeState data_0208f1e0;
void func_0206dc64(void) {
    if (data_0208f1e0.busy) {
        func_0206dcc0();
    }
    if (data_0208f1e0.buf && data_0208f1e0.buf->idx) {
        func_020076e8(&data_0208f1e0.buf->data[0], &(*(vu32 *) 0x04000400), data_0208f1e0.buf->idx * 4);
        data_0208f1e0.buf->idx = 0;
    }
}
extern void func_0206dcc0(void);
