extern int TexturePltPool_FindIndex(void);
int TexturePltPool_Acquire(char *a) {
    int i = TexturePltPool_FindIndex();
    char *t;
    if (i >= *(int *) (a + 8)) {
        return 0;
    }
    t = *(char **) (a + 0xc) + i * 12;
    *(unsigned short *) t += 1;
    return *(int *) (*(char **) (a + 0xc) + i * 12 + 4);
}
