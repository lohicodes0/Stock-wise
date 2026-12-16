#include <stdio.h>

struct Product {
    char name[20];
    int stock;
    float cost, price;
};

int main()
{
    struct Product p[10] = {
        {"Rice",100,40,50},
        {"Sugar",80,35,45},
        {"Oil",60,100,120},
        {"Dal",70,80,95},
        {"Soap",50,30,40},
        {"Tea",40,120,150},
        {"Coffee",30,150,180},
        {"Salt",90,15,20},
        {"Wheat",60,35,45},
        {"Biscuits",75,20,25}
    };

    char outlet[3][20] = {"Outlet1","Outlet2","Outlet3"};
    int os[3][10] = {0};
    int ch,o,pr,qty,i,j;

    while(1)
    {
        printf("\n===== STOCK MANAGEMENT =====\n");
        printf("1. View Stock\n");
        printf("2. Supply to Outlet\n");
        printf("3. View Outlet Stock\n");
        printf("4. Restock\n");
        printf("5. Profit / Loss\n");
        printf("6. Exit\n");
        printf("Enter choice: ");
        scanf("%d",&ch);

        if(ch==1)
        {
            printf("\n--- GODOWN STOCK ---\n");

            for(i=0;i<10;i++)
                printf("%d. %s : %d\n",
                       i+1,p[i].name,p[i].stock);
        }

        else if(ch==2)
        {
            printf("\n--- SUPPLY TO OUTLET ---\n");
            printf("Outlet (1-3): ");
            scanf("%d",&o);
            if(o<=3)
            {
            printf("Product (1-10): ");
            scanf("%d",&pr);

            printf("Quantity: ");
            scanf("%d",&qty);

            if(qty<=p[pr-1].stock)
            {
                p[pr-1].stock-=qty;
                os[o-1][pr-1]+=qty;

                printf("Stock supplied successfully!\n");
            }
            else
                printf("Not enough stock!\n");
            }
            else
            {
            	printf("\n ---Outlet not found----\n");
			}
        }

        else if(ch==3)
        {
            printf("\n--- OUTLET STOCK ---\n");

            for(i=0;i<3;i++)
            {
                printf("\n%s:\n",outlet[i]);

                for(j=0;j<10;j++)
                    if(os[i][j]>0)
                        printf("%s : %d\n",
                               p[j].name,os[i][j]);
            }
        }     

        else if(ch==4)
        {
            printf("\n--- RESTOCK ---\n");
            printf("Product (1-10): ");
            scanf("%d",&pr);

            printf("Quantity: ");
            scanf("%d",&qty);

            p[pr-1].stock+=qty;

            printf("Stock restocked successfully!\n");
        }

        else if(ch==5)
        {
            printf("\n--- PROFIT / LOSS ---\n");

            for(i=0;i<10;i++)
            {
                if(p[i].price>p[i].cost)
                    printf("%s : Profit = %.2f\n",
                           p[i].name,p[i].price-p[i].cost);
                else
                    printf("%s : Loss = %.2f\n",
                           p[i].name,p[i].cost-p[i].price);
            }
        }

        else if(ch==6)
            break;

        else
            printf("Invalid choice!\n");
    }

    return 0;
}
