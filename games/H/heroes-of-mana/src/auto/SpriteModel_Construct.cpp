/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
struct Vec3fx {
    int x, y, z;
    Vec3fx() {}
    Vec3fx(int a, int b, int red) :
        x(a),
        y(b),
        z(red) {}
    Vec3fx &operator=(const Vec3fx &v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};
struct AnimView {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void SetDrawParam(void *);
};
typedef struct SpriteModel {
    void *vt;
    int data;
    int animIndex;
    unsigned char red, green, blue, alpha;
    Vec3fx position;
    Vec3fx rotation;
    Vec3fx scale;
    unsigned char translucent, billboard, unk_36;
    unsigned char pad_37;
    unsigned char orientation[0x24];
    void *paletteSet;
    void *anim;
} SpriteModel;
extern "C" {
extern void *gSpriteModelVtable;
extern void Mtx33_Identity(void *);
extern void *MSL_OperatorNew(int);
struct Blob {
    int words[3];
};
extern Blob NceAnimData_GetFirstBlob(int);
extern Blob NceAnimData_GetSecondBlob(int);
extern void *SpritePaletteSet_Load(void *, const Blob &);
extern void *SpriteAnim_Construct(void *, const Blob &);
SpriteModel *SpriteModel_Construct(SpriteModel *model, int data);
}

static inline SpriteModel *self(SpriteModel *p) {
    return p;
}
SpriteModel *SpriteModel_Construct(SpriteModel *model, int data) {
    void *newObj;
    model->vt         = &gSpriteModelVtable;
    model->red        = 0;
    model->green      = 0;
    model->blue       = 0;
    model->alpha      = 0xff;
    model->position.x = 0;
    model->position.y = 0;
    model->position.z = 0;
    model->position.x = 0;
    model->position.y = 0;
    model->position.z = 0;
    model->rotation.x = 0;
    model->rotation.y = 0;
    model->rotation.z = 0;
    model->rotation.x = 0;
    model->rotation.y = 0;
    model->rotation.z = 0;
    model->scale.x    = 0;
    model->scale.y    = 0;
    model->scale.z    = 0;
    model->scale.x    = 0;
    model->scale.y    = 0;
    model->scale.z    = 0;
    Mtx33_Identity(model->orientation);
    model->data           = data;
    model->animIndex      = 0;
    model->red            = 0xff;
    model->green          = 0xff;
    model->blue           = 0xff;
    model->alpha          = 0xff;
    model->position       = Vec3fx(0, 0, 0);
    self(model)->rotation = Vec3fx(0, 0, 0);
    model->scale          = Vec3fx(0x10000, 0x10000, 0x10000);
    model->translucent    = 0;
    model->billboard      = 0;
    model->unk_36         = 0;
    newObj                = MSL_OperatorNew(0x1c);
    if (newObj != 0) {
        newObj = SpritePaletteSet_Load(newObj, NceAnimData_GetFirstBlob(data));
    }
    model->paletteSet = newObj;
    newObj            = MSL_OperatorNew(0x7c);
    if (newObj != 0) {
        newObj = SpriteAnim_Construct(newObj, NceAnimData_GetSecondBlob(data));
    }
    model->anim = newObj;
    ((AnimView *) model->anim)->SetDrawParam(model->paletteSet);
    return model;
}
