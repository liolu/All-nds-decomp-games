/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020baee4 from pokemon-version-argent-soulsilver/src/donor/func_020baee4.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef int BOOL;
typedef enum {
    VRAM_TYPE_3DMAIN = 0,
    VRAM_TYPE_2DMAIN,
    VRAM_TYPE_2DSUB,
    VRAM_TYPE_MAX
} VRamType;
typedef struct {
    u32 baseAddrOfVram[VRAM_TYPE_MAX];
} VRamLocation;
typedef struct CellTransferState {
    VRamLocation dstVramLocation;
    u32 szDst;
    const void *pSrcNCGR;
    const void *pSrcNCBR;
    u32 szSrcData;
    BOOL bActive;
    u32 bDrawn;
    u32 bTransferRequested;
    u32 srcOffset;
    u32 szByte;
} CellTransferState;
typedef BOOL (*TransferFunc)(s32 type, u32 dstAddr, void *pSrc, u32 szByte);
extern int func_0201baf0(void);
typedef struct CellTransferStateManager {
    TransferFunc pFuncTransfer;
    u32 numState;
    CellTransferState *pStateArray;
} CellTransferStateManager;
extern int func_0201baf0(void);
extern CellTransferStateManager data_020aae1c;
int func_0201baf0(void) {
    u32 i = 0;

    if (data_020aae1c.numState > i) {
        CellTransferState *c = data_020aae1c.pStateArray;
        do {
            if (c->bActive != 1) {
                data_020aae1c.pStateArray[i].bActive = 1;
                return i;
            }
            i++;
            c++;
        } while (i < data_020aae1c.numState);
    }
    return -1;
}
