/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov020_02201d44 -> func_ov020_021fcbec */
/* func_ov020_02201d44: this-adjusting thunk (this -= 12) of the override func_ov020_021fcbec in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov020_021fcbec(void);

struct ThunkB0_ov020_02201d44 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov020_02201d44 {
    virtual void Target();
};
struct Thunk_ov020_02201d44 : ThunkB0_ov020_02201d44, ThunkB1_ov020_02201d44 {
    virtual void Key();
    void Target();
};

void Thunk_ov020_02201d44::Key() {}
