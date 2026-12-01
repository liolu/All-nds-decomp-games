/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */

typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
typedef s32 BOOL;
typedef struct UnkSndSeqInfo {
    u32 fileId;
    u16 bankNo;
} UnkSndSeqInfo;
extern void *func_020482ac(int index);
extern void *func_02048650(u32 fileId);
extern int func_02048acc(int seqNo, u32 flags, void *heap, BOOL addToArc, void **pData);
extern int func_02048bb0(int bankNo, u32 flags, void *heap, BOOL addToArc, void **pData);
extern void *func_02048e1c(u32 fileId, void *heap, BOOL addToArc);
extern int func_02048bb0(int bankNo, u32 flags, void *heap, BOOL addToArc, void **pData);
extern void *func_02048e1c(u32 fileId, void *heap, BOOL addToArc);

/* func_02041260 from projets/spider-man-web-of-shadows/src/donor/func_02041260.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
int func_02048acc(int seqNo, u32 flags, void *heap, BOOL addToArc, void **pData) {
    UnkSndSeqInfo *info = func_020482ac(seqNo);
    void *data;
    int result;

    if (info == 0) {
        return 2;
    }

    result = func_02048bb0(info->bankNo, flags, heap, addToArc, 0);
    if (result != 0) {
        return result;
    }

    if (flags & 1) {
        data = func_02048e1c(info->fileId, heap, addToArc);
        if (data == 0) {
            return 6;
        }
    } else {
        data = func_02048650(info->fileId);
    }

    if (pData != 0) {
        *pData = data;
    }
    return 0;
}
