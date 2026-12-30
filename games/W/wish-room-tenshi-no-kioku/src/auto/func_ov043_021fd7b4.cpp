/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov043_021fd7b4 -> func_ov043_021fcc3c */
/* func_ov043_021fd7b4: this-adjusting thunk (this -= 680) of the override func_ov043_021fcc3c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov043_021fcc3c(void);

struct ThunkB0_ov043_021fd7b4 {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov043_021fd7b4 {
    virtual void Target();
};
struct Thunk_ov043_021fd7b4 : ThunkB0_ov043_021fd7b4, ThunkB1_ov043_021fd7b4 {
    virtual void Key();
    void Target();
};

void Thunk_ov043_021fd7b4::Key() {}
