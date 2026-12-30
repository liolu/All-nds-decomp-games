/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef s32 BOOL;
typedef s32 fx32;
typedef s16 fx16;
typedef struct {
    fx32 x, y, z;
} VecFx32;
typedef struct {
    fx32 _00, _01, _02, _10, _11, _12, _20, _21, _22;
} MtxFx33;
typedef struct {
    fx32 _00, _01, _02, _10, _11, _12, _20, _21, _22, _30, _31, _32;
} MtxFx43;
typedef struct {
    fx32 _00, _01, _02, _03, _10, _11, _12, _13, _20, _21, _22, _23, _30, _31, _32, _33;
} MtxFx44;
typedef struct NNSG3dResDict {
    u8 revision;
    u8 numEntry;
    u16 sizeDictBlk;
    u16 unk_04;
    u16 ofsEntry;
} NNSG3dResDict;
typedef struct NNSG3dResMdlInfo {
    u8 sbcType;
    u8 scalingRule;
    u8 texMtxMode;
    u8 numNode;
    u8 numMat;
    u8 numShp;
    u8 unk_06;
    u8 unk_07;
    fx32 posScale;
    fx32 invPosScale;
    u8 unk_10[0x2c - 0x10];
} NNSG3dResMdlInfo;
typedef struct NNSG3dResMdl {
    u32 size;
    u32 ofsSbc;
    u32 ofsMat;
    u32 ofsShp;
    u32 ofsEvpMtx;
    NNSG3dResMdlInfo info;
    NNSG3dResDict nodeInfo;
} NNSG3dResMdl;
typedef struct NNSG3dResMat {
    u16 unk_00;
    u16 unk_02;
    NNSG3dResDict dict;
} NNSG3dResMat;
typedef struct NNSG3dResShp {
    NNSG3dResDict dict;
} NNSG3dResShp;
typedef struct NNSG3dMatAnmResult {
    u32 flag;
    u32 prmMatColor0;
    u32 prmMatColor1;
    u32 prmPolygonAttr;
    u32 prmTexImage;
    u32 prmTexPltt;
    fx32 scaleS;
    fx32 scaleT;
    fx16 rotSin;
    fx16 rotCos;
    fx32 transS;
    fx32 transT;
    u16 origWidth;
    u16 origHeight;
    fx32 magW;
    fx32 magH;
} NNSG3dMatAnmResult;
typedef struct NNSG3dJntAnmResult {
    u32 flag;
    VecFx32 scale;
    VecFx32 scaleEx0;
    VecFx32 scaleEx1;
    MtxFx33 rot;
    VecFx32 trans;
} NNSG3dJntAnmResult;
typedef struct NNSG3dVisAnmResult {
    BOOL isVisible;
} NNSG3dVisAnmResult;
typedef struct NNSG3dAnmObj NNSG3dAnmObj;
typedef BOOL (*UnkBlendFunc)(void *result, NNSG3dAnmObj *obj, u32 idx);
struct NNSG3dAnmObj {
    fx32 frame;
    fx32 ratio;
    void *resAnm;
    void *funcAnm;
    NNSG3dAnmObj *next;
    void *resTex;
    u8 priority;
    u8 numMapData;
    u16 mapData[1];
};
typedef struct NNSG3dRS NNSG3dRS;
typedef void (*UnkSbcCallback)(NNSG3dRS *rs);
typedef struct NNSG3dRenderObj {
    u32 flag;
    NNSG3dResMdl *resMdl;
    NNSG3dAnmObj *anmMat;
    UnkBlendFunc funcBlendMat;
    NNSG3dAnmObj *anmJnt;
    UnkBlendFunc funcBlendJnt;
    NNSG3dAnmObj *anmVis;
    UnkBlendFunc funcBlendVis;
    UnkSbcCallback cbFunc;
    u8 cbCmd;
    u8 cbTiming;
    u16 unk_26;
    UnkSbcCallback cbInitFunc;
    void *unk_2c;
    u8 *ptrUserSbc;
    NNSG3dJntAnmResult *recJntAnm;
    NNSG3dMatAnmResult *recMatAnm;
    u32 hintMatAnmExist[2];
    u32 hintJntAnmExist[2];
    u32 hintVisAnmExist[2];
} NNSG3dRenderObj;
typedef void (*UnkJntScaleFunc)(NNSG3dJntAnmResult *r, const void *p, const u8 *cmd, u32 flag);
typedef void (*UnkJntMtxFunc)(const NNSG3dJntAnmResult *r);
typedef void (*UnkTexMtxFunc)(NNSG3dMatAnmResult *r);
struct NNSG3dRS {
    u8 *c;
    NNSG3dRenderObj *pRenderObj;
    u32 flag;
    UnkSbcCallback cbVecFunc[32];
    u8 cbVecTiming[32];
    u8 currentNode;
    u8 currentMat;
    u8 currentNodeDesc;
    u8 unk_af;
    NNSG3dMatAnmResult *pMatAnmResult;
    NNSG3dJntAnmResult *pJntAnmResult;
    NNSG3dVisAnmResult *pVisAnmResult;
    u32 isMatCached[4];
    u32 isScaleCacheOne[2];
    NNSG3dResDict *pResNodeInfo;
    NNSG3dResMat *pResMat;
    NNSG3dResShp *pResShp;
    fx32 posScale;
    fx32 invPosScale;
    UnkJntScaleFunc funcJntScale;
    UnkJntMtxFunc funcJntMtx;
    UnkTexMtxFunc funcTexMtx;
    NNSG3dMatAnmResult tmpMatAnmResult;
    NNSG3dJntAnmResult tmpJntAnmResult;
    NNSG3dVisAnmResult tmpVisAnmResult;
};
typedef struct NNSG3dGlb {
    u32 unk_000[2];
    MtxFx44 projMtx;
    u32 unk_048;
    MtxFx43 cameraMtx;
    u8 unk_07c[0x94 - 0x7c];
    u32 prmMatColor0;
    u32 prmMatColor1;
    u32 prmPolygonAttr;
    u8 unk_0a0[0xbc - 0xa0];
    MtxFx33 prmBaseRot;
    VecFx32 unk_0e0;
    u8 unk_0ec[0xfc - 0xec];
    u32 flag;
} NNSG3dGlb;
static inline u32 CheckCallBack(NNSG3dRS *rs, u32 cmd) {
    return rs->cbVecFunc[cmd] ? rs->cbVecTiming[cmd] : 0;
}
static inline BOOL CallBackCheck_A(NNSG3dRS *rs, u32 cmd, u32 *pTiming) {
    *pTiming = CheckCallBack(rs, cmd);
    if (*pTiming == 1) {
        rs->flag &= ~0x40;
        rs->cbVecFunc[cmd](rs);
        *pTiming = CheckCallBack(rs, cmd);
        return rs->flag & 0x40;
    }
    return 0;
}
static inline BOOL CallBackCheck_B(NNSG3dRS *rs, u32 cmd, u32 *pTiming) {
    if (*pTiming == 2) {
        rs->flag &= ~0x40;
        rs->cbVecFunc[cmd](rs);
        *pTiming = CheckCallBack(rs, cmd);
        return rs->flag & 0x40;
    }
    return 0;
}
static inline BOOL CallBackCheck_C(NNSG3dRS *rs, u32 cmd, u32 timing) {
    if (timing == 3) {
        rs->flag &= ~0x40;
        rs->cbVecFunc[cmd](rs);
        return rs->flag & 0x40;
    }
    return 0;
}
/* Compressed joint transform; flag, first matrix term, then the variable part. */
typedef struct {
    u16 flag;
    fx16 _00;
} NNSG3dResNodeSRTData;

extern const u8 data_02127aac[][4];
extern void func_0210639c(void *dst);
extern void func_020f7b18(u32 op, const void *args, u32 num);

static inline const u8 *GetResDataByIdx(const NNSG3dResDict *dict, u32 idx) {
    const u16 *entry = (const u16 *) ((const u8 *) dict + dict->ofsEntry);

    return (const u8 *) entry + entry[0] * idx + 4;
}

static inline const NNSG3dResNodeSRTData *GetNodeData(const NNSG3dResDict *info, u32 idx) {
    return (const NNSG3dResNodeSRTData *) ((const u8 *) info + *(const u32 *) GetResDataByIdx(info, idx));
}

void func_020f6868(NNSG3dRS *rs, u32 opt) {
    u32 cmdLen = 4;
    u32 nodeID = rs->c[1];
    NNSG3dJntAnmResult *anm;
    BOOL cbFlag;
    u32 timing;

    rs->currentNodeDesc = (u8) nodeID;
    rs->flag |= 0x10;

    if (rs->flag & 0x400) {
        if (opt == 0x40 || opt == 0x60) {
            cmdLen++;
        }
        if (opt == 0x20 || opt == 0x60) {
            cmdLen++;
            if (!(rs->flag & 0x100)) {
                u32 arg = rs->c[4];
                func_020f7b18(0x14, &arg, 1);
            }
        }
        rs->c += cmdLen;
        return;
    }

    if (opt == 0x40 || opt == 0x60) {
        u32 arg;
        cmdLen++;
        if (opt == 0x40) {
            arg = rs->c[4];
        } else {
            arg = rs->c[5];
        }
        if (!(rs->flag & 0x100)) {
            func_020f7b18(0x14, &arg, 1);
        }
    }

    rs->pJntAnmResult = &rs->tmpJntAnmResult;
    cbFlag            = CallBackCheck_A(rs, 6, &timing);
    if (!cbFlag) {
        BOOL isCached;

        if (rs->pRenderObj->recJntAnm) {
            anm      = &rs->pRenderObj->recJntAnm[nodeID];
            isCached = !(rs->flag & 0x80);
        } else {
            anm      = &rs->tmpJntAnmResult;
            isCached = 0;
        }
        if (!isCached) {
            anm->flag = 0;
            if (!rs->pRenderObj->anmJnt || !rs->pRenderObj->funcBlendJnt(anm, rs->pRenderObj->anmJnt, nodeID)) {
                const NNSG3dResNodeSRTData *data = GetNodeData(rs->pResNodeInfo, nodeID);
                const u8 *p                      = (const u8 *) data + 4;

                if (data->flag & 1) {
                    anm->flag |= 4;
                } else {
                    anm->trans.x = ((const VecFx32 *) p)->x;
                    anm->trans.y = ((const VecFx32 *) p)->y;
                    anm->trans.z = ((const VecFx32 *) p)->z;
                    p += sizeof(VecFx32);
                }
                if (data->flag & 2) {
                    anm->flag |= 2;
                } else if (data->flag & 8) {
                    fx32 a    = ((const fx16 *) p)[0];
                    fx32 b    = ((const fx16 *) p)[1];
                    u32 pivot = (data->flag & 0xf0) >> 4;

                    func_0210639c(&anm->rot);
                    (&anm->rot._00)[pivot]                   = (data->flag & 0x100) ? -0x1000 : 0x1000;
                    (&anm->rot._00)[data_02127aac[pivot][0]] = a;
                    (&anm->rot._00)[data_02127aac[pivot][1]] = b;
                    if (data->flag & 0x200) {
                        b = -b;
                    }
                    (&anm->rot._00)[data_02127aac[pivot][2]] = b;
                    if (data->flag & 0x400) {
                        a = -a;
                    }
                    (&anm->rot._00)[data_02127aac[pivot][3]] = a;
                    p += 4;
                } else {
                    anm->rot._00 = data->_00;
                    anm->rot._01 = ((const fx16 *) p)[0];
                    anm->rot._02 = ((const fx16 *) p)[1];
                    anm->rot._10 = ((const fx16 *) p)[2];
                    anm->rot._11 = ((const fx16 *) p)[3];
                    anm->rot._12 = ((const fx16 *) p)[4];
                    anm->rot._20 = ((const fx16 *) p)[5];
                    anm->rot._21 = ((const fx16 *) p)[6];
                    anm->rot._22 = ((const fx16 *) p)[7];
                    p += 16;
                }
                rs->funcJntScale(anm, p, rs->c, data->flag);
            }
        }
        rs->pJntAnmResult = anm;
    }

    cbFlag = CallBackCheck_B(rs, 6, &timing);
    if (!cbFlag && !(rs->flag & 0x100)) {
        rs->funcJntMtx(rs->pJntAnmResult);
    }
    rs->pJntAnmResult = 0;

    cbFlag = CallBackCheck_C(rs, 6, timing);
    if (opt == 0x20 || opt == 0x60) {
        cmdLen++;
        if (!cbFlag && !(rs->flag & 0x100)) {
            u32 arg = rs->c[4];
            func_020f7b18(0x13, &arg, 1);
        }
    }
    rs->c += cmdLen;
}
