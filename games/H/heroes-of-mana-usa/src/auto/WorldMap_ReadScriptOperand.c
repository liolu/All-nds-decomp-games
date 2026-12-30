extern int WorldMap_ReadScriptVar(void);
extern int WorldMap_ReadScriptU16(void);
extern char *data_ov111_020f1bb8;
int WorldMap_ReadScriptOperand(void) {
    int r = WorldMap_ReadScriptU16();
    if ((r & 0x8000) == 0) {
        return WorldMap_ReadScriptVar();
    }
    r &= 0x7fff;
    return ((int *) *(int *) (data_ov111_020f1bb8 + 0x2c))[r];
}
