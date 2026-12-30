/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov035_021ff208 -> func_ov035_021fcc0c */
/* func_ov035_021ff208: this-adjusting thunk (this -= 12) of the override func_ov035_021fcc0c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov035_021fcc0c(void);

struct ThunkB0_ov035_021ff208 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov035_021ff208 {
    virtual void Target();
};
struct Thunk_ov035_021ff208 : ThunkB0_ov035_021ff208, ThunkB1_ov035_021ff208 {
    virtual void Key();
    void Target();
};

void Thunk_ov035_021ff208::Key() {}
