/* compiler: 2.0/sp1p5 -profile */
typedef struct {
    int unk_0;
    int data;
    int size;
    int unk_C;
} PaletteData;
typedef struct {
    char p[0x10];
    PaletteData *palRes;
    int unk_14;
    int texPaletteAddr;
} FlyArm;
extern int SearchTexPalMap(int);
extern void SetTexPaletteData(int, int, int, int);
void SetFlyArmPal(FlyArm *arm) {
    if (arm) {
        arm->texPaletteAddr = SearchTexPalMap(((unsigned *) arm->palRes)[2] >> 5);
        SetTexPaletteData(arm->palRes->data, arm->texPaletteAddr, arm->palRes->size, 0);
    }
}
