/* compiler: 2.0/sp1p5 */
typedef struct {
    unsigned char pad[0x650];
    int n;
    void **arr;
} G;

/* same object seen with a long count: the second loop's count is not CSE'd with the first one */
typedef struct {
    unsigned char pad[0x650];
    long n;
    void **arr;
} GL;

extern G data_ov004_020cfaf0;
extern void BattleScene_SetVisible(void *, int);
extern void BattleScene_ShowUnits(void *);
extern void SceneData_ForceLinkTypes(void);

void AikyoEffect_ShowAll(void) {
    int i;

    for (i = 0; i < data_ov004_020cfaf0.n; i++) {
        BattleScene_SetVisible(data_ov004_020cfaf0.arr[i], 0);
    }
    {
        GL *g = (GL *) &data_ov004_020cfaf0;
        for (i = 0; i < g->n; i++) {
            BattleScene_ShowUnits(g->arr[i]);
        }
    }
    SceneData_ForceLinkTypes();
}
