/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov012_02207998 -> func_ov012_021fccc0 */
/* func_ov012_02207998: this-adjusting thunk (this -= 12) of the override func_ov012_021fccc0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov012_021fccc0(void);

struct ThunkB0_ov012_02207998 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov012_02207998 {
    virtual void Target();
};
struct Thunk_ov012_02207998 : ThunkB0_ov012_02207998, ThunkB1_ov012_02207998 {
    virtual void Key();
    void Target();
};

void Thunk_ov012_02207998::Key() {}
