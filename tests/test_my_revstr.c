/*                                                                              
** EPITECH PROJECT, 2025                                                        
** day06                                                                        
** File description:                                                            
** day06                                                                        
*/                                                                              
                                                                                
                                                                                
#include <criterion/criterion.h>                                                
                                                                                
Test(my_revstr, reverse)                           
{                                                                               
    char dest[20] = "hello";                                                                                                                    
    my_revstr(dest);                                          
    cr_assert_str_eq(dest, "olleh");                                            
}
