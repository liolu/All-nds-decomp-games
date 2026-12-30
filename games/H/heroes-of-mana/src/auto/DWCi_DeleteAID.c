extern int DWCi_GetAIDList(unsigned char **);
extern int DWCi_DeleteHostByIndex(int, int);
int DWCi_DeleteAID(int key) {
    unsigned char *p[2];
    int n = DWCi_GetAIDList(p);
    int i = 0;
    if (n > 0) {
        unsigned char *q = p[0];
        do {
            if (key == *q) {
                break;
            }
            i++;
            q++;
        } while (i < n);
    }
    if (i == n) {
        return 0;
    }
    return DWCi_DeleteHostByIndex(i, n);
}
