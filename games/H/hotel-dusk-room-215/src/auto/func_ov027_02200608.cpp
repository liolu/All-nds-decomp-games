/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov027_02200608 -> func_ov027_0220056c */
/* func_ov027_02200608: this-adjusting thunk (this -= 680) of the override func_ov027_0220056c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov027_0220056c(void);

struct ThunkB0_ov027_02200608 {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov027_02200608 {
    virtual void Target();
};
struct Thunk_ov027_02200608 : ThunkB0_ov027_02200608, ThunkB1_ov027_02200608 {
    virtual void Key();
    void Target();
};

void Thunk_ov027_02200608::Key() {}
