/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNSi_G3dAnmCalcNsBtp from https://github.com/Yokimitsuro/khrecoded-decomp libs/nns/g3d/calls/NNSi_G3dAnmCalcNsBtp.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef struct NNSG3dMatAnmResult NNSG3dMatAnmResult;
typedef struct NNSG3dResTex NNSG3dResTex;
typedef struct NNSG3dResName NNSG3dResName;
typedef struct {
    u8 pad_00[4];
    u16 numFrame;
} NNSG3dResTexPatAnm;
typedef struct {
    u16 idxFrame;
    u8 idTex;
    u8 idPltt;
} NNSG3dResTexPatAnmFV;
typedef struct {
    s32 frame;
    u8 pad_04[4];
    const NNSG3dResTexPatAnm *resAnm;
    u8 pad_0c[8];
    const NNSG3dResTex *resTex;
} NNSG3dAnmObj;
extern const NNSG3dResTexPatAnmFV *func_02022534(const NNSG3dResTexPatAnm *pPatAnm, u32 idx, u32 frame);
extern const NNSG3dResName *func_020224e4(const NNSG3dResTexPatAnm *pPatAnm, u8 texIdx);
extern const NNSG3dResName *func_0202250c(const NNSG3dResTexPatAnm *pPatAnm, u8 plttIdx);
extern void func_02024444(const NNSG3dResTex *pTex, const NNSG3dResName *pTexName, NNSG3dMatAnmResult *pResult);
extern void func_02024518(const NNSG3dResTex *pTex, const NNSG3dResName *pPlttName, NNSG3dMatAnmResult *pResult);
void func_0202457c(NNSG3dMatAnmResult *pResult, const NNSG3dAnmObj *pAnmObj, u32 dataIdx, u32 unused) {
    const NNSG3dResTexPatAnm *pPatAnm = pAnmObj->resAnm;
    s32 frame                         = pAnmObj->frame;
    const NNSG3dResTexPatAnmFV *pFV;

    if (frame >= (s32) (pPatAnm->numFrame << 12)) {
        frame = (pPatAnm->numFrame << 12) - 1;
    } else if (frame < 0) {
        frame = 0;
    }

    pFV = func_02022534(pPatAnm, (u16) dataIdx, (u16) (frame >> 12));

    func_02024444(pAnmObj->resTex, func_020224e4(pPatAnm, pFV->idTex), pResult);

    if (pFV->idPltt != 0xff) {
        func_02024518(pAnmObj->resTex, func_0202250c(pPatAnm, pFV->idPltt), pResult);
    }
}
