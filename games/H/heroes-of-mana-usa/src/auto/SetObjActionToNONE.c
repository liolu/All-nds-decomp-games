/* compiler: 2.0/sp1p5 -profile */
void SetObjActionToNONE(void *p) {
    unsigned *q = p;
    *q &= ~0x3FC000;
    ((int *) p)[15] = 0;
    *q &= ~0x2000000;
}
