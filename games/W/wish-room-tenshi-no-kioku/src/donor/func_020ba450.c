/* compiler: 1.2/sp3  */
/* func_02023864 from atama-de-do-kotencotenco/src/donor/func_02023864.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern s32 func_020b811c(s32, s32, s32);
extern s32 func_020b7fd8(s32, s32);
extern s32 func_020ba0a8(s32, s32, s32, s32, s32 *);
extern void func_020b8110(s32);
extern s32 func_020ba254(s32, s32, s32, s32, s32 *);
extern void func_020b80b8(s32, s32, s32, s32);
extern void func_020b84f8(s32, s32);
extern void func_020b8494(s32, s32);
extern void func_020b8450(s32, s32);
s32 func_020ba450(s32 a0, s32 a1, s32 a2, s32 a3, u8 *a4, s32 a5) {
    s32 seq;
    s32 heap;
    s32 v4;
    s32 v8;
    seq = func_020b811c(a0, a1, a3);
    if (seq == 0) {
        return 0;
    }
    heap = func_020b7fd8(a1, seq);
    if (func_020ba0a8(a2, 6, heap, 0, &v8) != 0) {
        func_020b8110(seq);
        return 0;
    }
    if (func_020ba254(a5, 1, heap, 0, &v4) != 0) {
        func_020b8110(seq);
        return 0;
    }
    func_020b80b8(seq, v4 + *(s32 *) (v4 + 0x18), 0, v8);
    func_020b84f8(a0, a4[6]);
    func_020b8494(a0, a4[7]);
    func_020b8450(a0, a5);
    return 1;
}
