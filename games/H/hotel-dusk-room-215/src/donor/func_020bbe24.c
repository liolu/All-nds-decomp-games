/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* MTX_Copy33To44_ from https://github.com/Project-Holon/aletheia src/game/arm9/fx_mtx33.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef signed int s32;
typedef s32 fx32;
typedef union MtxFx33 {
    struct {
        fx32 _00, _01, _02;
        fx32 _10, _11, _12;
        fx32 _20, _21, _22;
    };
    fx32 m[3][3];
    fx32 a[9];
} MtxFx33;
typedef union MtxFx44 {
    struct {
        fx32 _00, _01, _02, _03;
        fx32 _10, _11, _12, _13;
        fx32 _20, _21, _22, _23;
        fx32 _30, _31, _32, _33;
    };
    fx32 m[4][4];
    fx32 a[16];
} MtxFx44;
// clang-format off
extern asm void func_020bbe24(const MtxFx33 *pSrc, MtxFx44 *pDst);
// clang-format on
// clang-format off
asm void func_020bbe24(const MtxFx33 *pSrc, MtxFx44 *pDst)
{
    stmfd sp!, {r4}
    mov r12, #0
    ldmia r0!, {r2, r3, r4}
    stmia r1!, {r2, r3, r4, r12}
    ldmia r0!, {r2, r3, r4}
    stmia r1!, {r2, r3, r4, r12}
    ldmia r0!, {r2, r3, r4}
    stmia r1!, {r2, r3, r4, r12}
    mov r2, #0x1000
    str r12, [r1]
    str r12, [r1, #4]
    str r12, [r1, #8]
    str r2, [r1, #0xc]
    ldmfd sp!, {r4}
    bx lr
}
// clang-format on
