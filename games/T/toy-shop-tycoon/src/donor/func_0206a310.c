/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNS_G3dAnmObjInit from https://github.com/7ucina/acww-decomp src/autoload_2/unk_02104000.c (license: MIT), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef struct AnmObj {
    s32 frame;
    s32 ratio;
    void *resAnm;
    void *funcAnm;
    struct AnmObj *next;
    const void *resTex;
    u8 priority;
} AnmObj;
typedef struct ResAnmHeader {
    u8 category0;
    u8 revision;
    u16 category1;
} ResAnmHeader;
typedef struct AnmObjInitFunc {
    u8 category0;
    u8 dummy_;
    u16 category1;
    void (*func)(AnmObj *, void *, const void *);
} AnmObjInitFunc;
extern u32 data_02081598;
extern AnmObjInitFunc data_020815bc[10];
void func_0206a310(AnmObj *pAnmObj, void *pResAnm, const void *pResMdl, const void *pResTex) {
    const ResAnmHeader *hdr;
    u32 i;
    pAnmObj->frame    = 0;
    pAnmObj->resAnm   = pResAnm;
    pAnmObj->next     = 0;
    pAnmObj->priority = 127;
    pAnmObj->ratio    = 0x1000;
    pAnmObj->resTex   = pResTex;
    hdr               = (const ResAnmHeader *) pResAnm;
    for (i = 0; i < data_02081598; ++i) {
        if (data_020815bc[i].category0 == hdr->category0 && data_020815bc[i].category1 == hdr->category1) {
            (*data_020815bc[i].func)(pAnmObj, pResAnm, pResMdl);
            break;
        }
    }
}
extern AnmObjInitFunc data_020815bc[10];
extern u32 data_02081598;
