/* compiler: 1.2/sp3 */
typedef struct {
    char pad[0x84];
    int arr[1];
} P;
void SBReleaseStr(void *, int);
void FreePopularValues(P *p) {
    int i;
    for (i = 0; i < *(int *) ((char *) p + 0x480); i++) {
        SBReleaseStr(p, p->arr[i]);
    }
    *(int *) ((char *) p + 0x480) = 0;
}
