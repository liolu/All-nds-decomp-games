/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov041_021fedb0 -> func_ov041_021fed2c */
/* func_ov041_021fedb0: this-adjusting thunk (this -= 680) of the override func_ov041_021fed2c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov041_021fed2c(void);

struct ThunkB0_ov041_021fedb0 {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov041_021fedb0 {
    virtual void Target();
};
struct Thunk_ov041_021fedb0 : ThunkB0_ov041_021fedb0, ThunkB1_ov041_021fedb0 {
    virtual void Key();
    void Target();
};

void Thunk_ov041_021fedb0::Key() {}
