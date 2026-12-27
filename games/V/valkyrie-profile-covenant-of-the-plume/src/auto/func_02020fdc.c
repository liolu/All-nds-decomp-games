/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNSi_G2dUnpackMultiCellBank from https://github.com/Project-Holon/aletheia src/game/arm9/nns_g2d_anim_bank.c (license: none
 * (MIT = tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef struct HierData {
    u16 animSequenceIdx;
    s16 posX;
    s16 posY;
    u16 nodeAttr;
} HierData;
typedef struct MultiCellData {
    u16 numNodes;
    u16 numCellAnim;
    HierData *pHierDataArray;
} MultiCellData;
typedef struct MultiCellBank {
    u16 numMultiCell;
    MultiCellData *pArray;
    HierData *pHierDataArrayBase;
    u32 *pStringBank;
    void *pExtendedData;
} MultiCellBank;

void func_02020fcc(void *animBank);

void func_02020fdc(MultiCellBank *bank) {
    u16 i;
    MultiCellData *array;

    bank->pArray             = (MultiCellData *) ((u32) bank->pArray + (u32) bank);
    bank->pHierDataArrayBase = (HierData *) ((u32) bank->pHierDataArrayBase + (u32) bank);

    array = bank->pArray;
    for (i = 0; i < bank->numMultiCell; i++) {
        array[i].pHierDataArray = (HierData *) ((u32) array[i].pHierDataArray + (u32) bank->pHierDataArrayBase);
    }

    if (bank->pExtendedData != 0) {
        bank->pExtendedData = (void *) ((u32) bank->pExtendedData + (u32) bank);
        func_02020fcc(bank->pExtendedData);
    }
}
