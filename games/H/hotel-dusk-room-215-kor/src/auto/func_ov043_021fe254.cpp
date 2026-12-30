/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov043_021fe254 -> func_ov043_021fe1c4 */
/* func_ov043_021fe254: this-adjusting thunk (this -= 680) of the override func_ov043_021fe1c4 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov043_021fe1c4(void);

struct ThunkB0_ov043_021fe254 {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov043_021fe254 {
    virtual void Target();
};
struct Thunk_ov043_021fe254 : ThunkB0_ov043_021fe254, ThunkB1_ov043_021fe254 {
    virtual void Key();
    void Target();
};

void Thunk_ov043_021fe254::Key() {}
