/*                                                                              
** EPITECH PROJECT, 2025                                                        
** day06                                                                        
** File description:                                                            
** day06                                                                        
*/                                                                              
                                                                                
                                                                                
#include <criterion/criterion.h>                                                
                                                                                
Test(my_strncpy, copy_five_characters_in_empty_array)                           
{                                                                               
    char dest[20] = "hello";                                                                                                                    
    my_revstr(dest);                                          
    cr_assert_str_eq(dest, "olleh");                                            
}
